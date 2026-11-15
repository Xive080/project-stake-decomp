# w2 g178
- nomatch | aomod 0x009ED2D0 checkHit__11Komono3TaskFPi | c++ con inline `(f&m)?1:0` y `if(on2&&on4)..else if(on2)..else if(on4)`: 244 B vs 256 B; difiere el orden de los movz/andi (orig: andi a2 antes de addiu v0,1; primer test en v1) y el reparto de ramas tras el jal (orig comparte la prueba on2 en L350).
- nomatch | aomod 0x00A01520 st1Suimen__11Komono2TaskFv | c++, buf[4] en sp+0x20, bucle lerp t*B+(1-t)*A: 252 B vs 256 B; orig mantiene la base de dst en a1 y la copia en a3 (paddub a3,a1), mio no genera esa copia y usa a1 como puntero de A.
- nomatch | bs3mod 0x009CA660 CtrlPre__14Boss3XWingTaskFv | c++ con vsqi/vlqd como asm .word; 256 B (mismo tamano), 25 B distintos: orig carga flag 0x1EF8 en t0 y coloca el `lui v0` de D_4A13E0 en el delay slot del beqz s0 (mio: a1/v0 y nop en el delay).
- nomatch | bs3mod 0x009CF6C0 MallocBeamLocus__11TBoss3LaserFv | no intentado a fondo: recorrido de estructura con bucles anidados rotados y avance (a2[1]*7+0x14)&~3; sin borrador.
