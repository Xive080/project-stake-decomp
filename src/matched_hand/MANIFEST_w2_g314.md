# Manifest w2 g314
- shpmod 0x009C58B0 fadectrl__12OriginalTaskFv: nomatch - estructura (switch de 6 casos con tabla, case0 cae a case1 y case2) correcta, pero mwcc no rellena los delay slots como el original (por $a1,$zero tras beqz y lui tras bnez) y no hoistea; ~223 bytes distintos solo por esa planificacion.
- bs3mod 0x009C5740 CtrlPost_battle3__9Boss3TaskFv: nomatch - con asm{.word} de vsqi/vlqd mwcc desactiva el movz de `fl&8?1:0` (emite beqz/b); con asm inline funcion no se inlinea (jal). Resto (new con placement, ternarios this?q:this) cuadra.
- gamemod 0x00932C00 ctrl__14CBoss6WindHaneFv: match (-lang c++) - src/matched_hand/gamemod_f_00932C00.cpp
- gamemod 0x0093C8D0 new_EnEtcBone__FP9EnemyTaskiif: nomatch - 80 bytes distintos: el original hoistea `lui $at/lh` y `mov.s $f20` a delay slots, orden del addu (a1+a2 vs a2+a1) y copia de args; la logica (2 ramas new EnEtcBone con 2/3 llamadas a func_1A40F0) ya es equivalente.
