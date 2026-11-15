#!/usr/bin/env python3
"""Compila un C con mwcps2-2.4-001213 y lo compara byte a byte con una funcion del juego.
Uso: hand_check.py MOD 0xADDR SIZE fichero.c [--lang c|c++] [--flags "-O4,p"]
MOD = main o un overlay (gamemod, bs2mod...). Relocaciones enmascaradas. Imprime OK o el primer desajuste."""
import argparse, struct, subprocess, sys, tempfile
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import probe_compilers as P, capstone
ROOT = P.ROOT; CC = ROOT / "tools/compilers/mwcps2-2.4-001213"
ap = argparse.ArgumentParser(); ap.add_argument("mod"); ap.add_argument("addr"); ap.add_argument("size")
ap.add_argument("src"); ap.add_argument("--lang", default="c"); ap.add_argument("--flags", default="-O4,p"); a = ap.parse_args()
addr, size = int(a.addr, 0), int(a.size, 0)
if a.mod == "main": tgt = P.ELF[addr - P.BASE + P.FOFF: addr - P.BASE + P.FOFF + size]
else:
    D = (ROOT / f"disc/TBL/{a.mod.upper()}.BIN").read_bytes(); load = struct.unpack_from("<I", D, 8)[0]
    tgt = D[addr - load: addr - load + size]
md = capstone.Cs(capstone.CS_ARCH_MIPS, capstone.CS_MODE_MIPS64 + capstone.CS_MODE_LITTLE_ENDIAN)
def dis(b):
    """Una entrada por palabra de 4 bytes (alineado); si capstone no la decodifica (sq/lq, MMI, VU) muestra el hex LE."""
    r = []
    for k in range(0, len(b), 4):
        w = b[k:k+4]; l = list(md.disasm(w, 0))
        r.append(f"{l[0].mnemonic} {l[0].op_str}".strip() if l else "?? " + w[::-1].hex())
    return r
with tempfile.TemporaryDirectory() as td:
    o = Path(td) / "o.o"
    r = subprocess.run([str(ROOT / "tools/bin/wibo"), "mwccps2.exe", "-lang", a.lang, *a.flags.split(), "-c", "-o", str(o), str(Path(a.src).resolve())], cwd=CC, capture_output=True, text=True)
    if not o.exists(): print("NO COMPILA:", (r.stdout + r.stderr)[-1500:]); sys.exit(2)
    fs = P.funcs_of(o)
best = None
for name, b, rel in fs:
    t = P.trim(b); g = P.mask(P.trim(tgt), 0, rel)
    if t == g: print(f"OK {name} {len(t)} bytes"); sys.exit(0)
    n = sum(x != y for x, y in zip(t, g)) + abs(len(t) - len(g))
    if best is None or n < best[0]: best = (n, name, t, g)
if best is None: print("sin funciones en el .o"); sys.exit(2)
n, name, t, g = best; A, B = dis(g), dis(t)
print(f"DIFF {name}: obj {len(t)} B vs objetivo {len(g)} B, {n} bytes distintos")
for i in range(max(len(A), len(B))):
    x = A[i] if i < len(A) else "-"; y = B[i] if i < len(B) else "-"
    print(f"{'  ' if x == y else '!='} {i*4:04X}  orig: {x:<34} tuyo: {y}")
sys.exit(1)
