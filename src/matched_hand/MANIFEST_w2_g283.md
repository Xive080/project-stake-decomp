# w2 g283 (gamemod) - sin matches
- nomatch WeakSearch__13ColliCtrlTaskFv @ 0x0092CC20: instrucciones identicas, solo difiere la asignacion de registros s (orig a=s7 mask=s6 b=s5 i=s4 c=s3 e=s2 t=s1 j=s0; mio b=s0 mask=s1 ...). Argumentos de func_1D3B90 = (int,f30,f34,f38,f0). 40-49 bytes distintos.
- nomatch Enemy_Set_ColliBuff__FP9EnemyTask @ 0x0092CD90: contiene vsqi/vlqd (asm .word); mwcc con asm en la funcion desactiva movz de (x&m)?1:0 y genera ramas; no se logra el movz original. g_state por lui+lh (extern array), gp para cnt/mgr.
- nomatch St2_Sc03_03__12EnZombieTaskFv @ 0x009643E0: casi (switch case 0,1,2 con fallthrough + Is() movz); solo falta que el delay slot del beq antes de MotSupSet2 lleve 'move a0,s0' (mio nop, +4 B).
- nomatch getColor__15CColorGradationFfP10COLOR_DATA @ 0x00978B50: 28 bytes distintos; el return -1 en el original es 'li -1; b end; nop' (delay no relleno), el mio 'b end; li -1'.
