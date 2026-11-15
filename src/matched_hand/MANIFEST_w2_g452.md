# w2 grupo 452
- nomatch bs6mod 0x009CEA50 CtrlPre__13TBoss6XBulletFv (788 B): estructura y offsets ok (C, ternario ((x&m)?1:0) para los movz), pero el obj sale con delay slots sin rellenar (nop tras beqz donde el original mete addiu v1,1) y otra asignacion v0/v1 en los tests de flags; 820 B vs 788 B.
- nomatch gamemod 0x0095A8B0 headRotFunc__12EnZombieTaskFv (788 B): vsqi/vlqd como asm .word y prologo/gp ok; no consigo el patron movz de los 3 tests de flags en "if(!A||B||C)" (mwcc genera ternarios con salto b/move; 804 B vs 788 B) ni el layout de pila (locales a 0x30/0x3C/0x50/0x60/0x70).
