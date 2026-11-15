# w2 grupo 269
- match gamemod 0x0094CBF0 Put__12TSt4BgKemuriFv (c++, vsqi/vlqd como asm .word): gamemod_f_0094CBF0.cpp
- nomatch bs4mod 0x009C8330 StartAttackKiriPre__6TBoss4Fi - mismo tamano (340 B) pero 79 bytes distintos: orden de carga del prologo (orig: lw gp_g en $t0 primero, luego lb 0x1E12($a0) en $a0; mio: lb primero y gp_g en $a2) y asignacion de registros; floats vx/vz separados ya resuelven el frame
- nomatch bs6mod 0x009C5240 EntryCameraTarget__9Boss6TaskFv - orig calcula el flag 0x80000 con 'v1=1; movz v1,zero,a0' y guarda ok en $a2 (flags en $a1); mio usa sltu/beqz y ok en $a1; ademas el else-if del tipo (0x1DAC) y el reparto de vlqd en delay slots no cuadran
- nomatch gamemod 0x0094F2B0 new_EnEtc4Obj__FP13EN_ETC4_OBJTBP11tagNLmatrixff - 'if (g_b) return;' orig emite 'beqz; nop; b epilogo' con lq $ra en el delay (return con cola duplicada); mio emite 'bnez epilogo' directo; tamano 336 vs 340
