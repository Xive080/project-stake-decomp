# w2 grupo 439 - resultados

- nomatch | main 0x001FE010 data_set__15OneSkinMgrClassFP10MotObjTask (744 B) - estructura reconstruida (VU0 via asm .word), pero 768 B vs 744 B: asignacion de registros s0-s4 distinta (el original guarda m en s0, this en s1) y las tablas absolutas 0x1F29730/0x1F29860 salen como lui+ori en vez de lui $at + addu + lw lo($at).
- nomatch | bs6mod 0x009CB9A0 CtrlPost__14Boss6XWingTaskFv (752 B) - el switch y el resto cuadran; falla el idioma `addiu v1,1 ... movz v1,zero` (flag 0x20 de pp->flags usado directo en beqz); mwcc genera ternario con ramas (768 B vs 752 B).
- nomatch | gamemod 0x0095BF40 Dead_Sub__12EnZombieTaskFv (752 B) - no intentado a fondo: muchos globales por $gp, floats y vectores; mismo idioma movz que CtrlPost.
- nomatch | gamemod 0x0097E530 dispBg__10ResultTaskFv (752 B) - 752 B exactos, solo 6 bytes distintos: antes del primer bucle el original emite `s2=0; s3=s0; addiu s4,lo(tab)` y mwcc emite `addiu s4; s3=s0; s2=0` (orden invertido); probadas ~500 permutaciones de orden de declaracion/asignacion.
