# w2 g595
- nomatch gamemod 0x0093FFB0 Ctrl6_Pre__13EnEtcThrowObjFv: estructura reconstruida (stack 0x4B0, s1/s2 = &d[1],&d[2], switch estado 0/1/2/5) pero cualquier asm{} (.word vsqi/vlqd) en la funcion desactiva el idioma movz de los `?1:0` (mwcc degrada a beqz/b/addiu) y el original tiene ambos; diff desde 0x20 (lw a2 / movz vs lw a0 / beqz).
- nomatch gamemod 0x0095C230 Dead__12EnZombieTaskFv: mismo bloqueo (vsqi/vlqd + idioma movz `?1:0` + jump tables + addi de switch); no se llego a escribir C completo.
