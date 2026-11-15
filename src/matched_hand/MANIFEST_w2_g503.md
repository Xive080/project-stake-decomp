# MANIFEST w2 g503

- nomatch gamemod 0x0092CF70 HitMarkConst__13ColliCtrlTaskFUi (964 B): con -lang c++ queda en 1008 B (marco 0x160 vs 0x180); el orden de planificacion del prologo difiere (el original pone `lui $at` del indice global en el delay slot del bgtz y calcula id*13 antes del lw) y el intercalado de direcciones de las siete tablas D_5026xx (struct-of-arrays, stride 28) no coincide.
- nomatch optmod 0x009360F0 controller__12CsOptionTask (964 B): estructura (llamadas virtuales vptr@0x98, switch 0/1/2, tabla de saltos de 6 casos) reconstruida; difiere el relleno de delay slot en `if(f(0)!=1) s2=-1;` (el original mueve `a0=1`/`a1=s2` al delay slot sin duplicarlo) y el bloque `func_2023B0(0)||func_2023B0(1)` (original comparte `a0=s1` entre ambos caminos); 992 B vs 964 B.
