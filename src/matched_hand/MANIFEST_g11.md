# Grupo 11 (build/workitems.json) - resultados a mano

- main 001D37A0 WriteCfgGameBuffer__Fv: nomatch. 4 llamadas c_00143240(dst, src, n) en linea recta; unica diferencia: el original coloca `sq ra,0(sp)` (prologo) ANTES del `addiu a1` de la 1a llamada, mwcc lo emite despues. Probados: int/char*/unsigned char* en args, prototipos, return t3/0/void, extern con tamano, -lang c y c++, -O4,s/-O3,p. Sin cambio.
- main 001E2060 freeExec__13EnVtxMgrClassFP11DATAENT_REQ: nomatch (casi). Con `off = t0*20; p0 = g20+off` (regs s0/s1 correctos, mult correcta) solo difiere un swap de scheduling: el original pone `sw zero,(s1)` entre el `addiu` de g24 y el `addu v0,v0,s0`; mwcc pone el addu antes. Probados: orden de stores, store encadenado, p0/p1/p2, arrays 2D/struct, volatile, early return. Sin cambio.
- main 001E3B00 ITEMSET__13EventCtrlTaskFv: match (src/matched_hand/main_f_001E3B00.cpp). Clave: indexar `g[t2] = ...` (g + idx), reutilizando t2 en ambas ramas, y t0 reutilizado al final.
- main 001E7900 addObj__7CFcvTRSFi: match (main_f_001E7900.cpp). Clave: `((t0 << 2) + a0) + 180` (orden de operandos).
- main 001ED260 GetUsbGunBuffer__Fi: match (main_f_001ED260.cpp). Clave: `(int)g + ((a0*3) << 5)`.

Verificado: bytes de mi salida (mwcc -O4,p, c y c++) == "hex" del .json con relocaciones enmascaradas.
