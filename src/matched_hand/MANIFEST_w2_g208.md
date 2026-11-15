# Grupo 208 (w2)
- bs3mod 0x009C7220 DispParts__9Boss3TaskFP7_BODYPT: match (bs3mod_f_009C7220.cpp). Truco: el flag con `(x & 0x1000000) ? 1 : 0` genera el movz.
- bs3mod 0x009CC150 CtrlPre_Target2D__10TBoss3BombFv: nomatch. Prologo/epilogo guardan vf28-vf31 con instrucciones COP2 de VU0 (vsqi/vlqd con $vi13) que no se pueden emitir desde C; cuerpo sin probar.
- bs4mod 0x009C5330 new_Boss4__FP11ENEMY_TABLE: nomatch. Cuerpo y registros s1/s2 cuadran, pero el original rellena el delay slot del beqz (lb 1(s0)) con `lui $at` y mwcc deja nop; 8 bytes de mas.
- bs5mod 0x009C9520 Dead__6TBoss5FUi: nomatch. Cuerpo y constantes cuadran, pero el original rellena con `addiu $a0,2` los delay slots de los dos bnez de los tests gp-0x73FC / gp-0x73F8 y mwcc deja nop (2 palabras de mas, 284 vs 276 B).
