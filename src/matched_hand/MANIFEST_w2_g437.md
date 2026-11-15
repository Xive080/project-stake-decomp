# w2 g437 (4 funciones de 740 B)
- aomod 0x009F1E20 __ct__21KomonoKusariHahenTaskFffff: nomatch. Borrador casi igual (this como param volatile K*, floats f20..f24 y regs s0-s3 ok, 728 B vs 740 B). Difiere: planificacion de `mtc1 $zero,$f1` en el if(b<0) b=-b (orig lo coloca tras el lw de this) y orden de lw this/mfhi en el rand()%10 de 0x5C.
- aomod 0x00A047B0 st4Knight__11Komono2TaskFv: nomatch. No intentado (presupuesto agotado en las otras tres).
- bs3mod 0x009C50C0 CtrlPut__9Boss3TaskFv: nomatch. Borrador compila (816 B vs 740 B) pero `this` cae en s4 en vez de s0 (asignacion de s-regs distinta); el hoist del lw 0x30(a0) previo al if coincide.
- bs4mod 0x009C5450 CtrlPre__6TBoss4Fv: nomatch. Primera mitad (vectores, len/dlen) casi igual; difiere el despacho por modo (orig mueve $a0 al delay slot de beql y salta al jal; mio emite move en cada caso) y la copia de estructuras D_009D2B00..->D_26B430.. (orig usa ld/sd para la primera y lwc1/swc1 por puntero para el resto).
