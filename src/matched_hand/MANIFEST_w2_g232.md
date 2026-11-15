# w2 grupo 232
- gamemod 0x0095EA70 BnSet__FP9EnemyTaskii: nomatch - 17 bytes distintos; mwcc agenda 'move s0,v0' tras el bne (orig antes del addu) y sw/addiu t0 invertidos en el bucle 1..17
- gamemod 0x00974380 b3_st3bs03_mae04_Job__7NpcTaskFv: nomatch - new+ctor inline con vtables (stores 0x1CA4/0x1CDC), 'move s1,v0' en delay slot del beqz y planificacion de constantes distinta
- gamemod 0x009815A0 __dt__16TReflectingWaterFv: nomatch - dtor C++ con manejo de excepciones ($fp, sdata gp), no intentado
- hntmod 0x009C48F0 __ct__8HuntNoteFv: nomatch - cuerpo casi (57 B): en el 2o bucle de ctors mwcc usa s2 como puntero y s1 como fin (orig al reves), y 'move s1,s0' va tras 'move s0,a0'
