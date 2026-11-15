# Manifest w2 g205
- bs6mod 0x009D0490 CalcPos__13TBoss6B5WaterFv: nomatch - tamano correcto (272 B) con asm .word para vsqi/vlqd; quedan 49 B distintos: orig carga lh a2/lh v1 antes de lui 1.0 y emite mov.s $f0,$f0 antes del jal (sub.s $f12 en delay slot), y orden de constantes 0.9f/0.1f/50.0f (ori a0/v1) distinto.
- gamemod 0x0092E3E0 morphuv_strip_modify__FP19tagNL_PF_StripParamiPv: nomatch - con ternarios anidados queda a 276 B vs 268 B; asignacion de registros float (u=$f1, ox=$f2, oy=$f3, v=$f4, const -4 en $f1) y el segundo bloque inline (bc1f con lui en delay) no coinciden.
- gamemod 0x00935260 __dt__9EnEffTaskFv: nomatch - destructor con codigo inalcanzable de cleanup de excepciones (jal func_1C7140 tras b a bucle infinito); no intentado a fondo.
- gamemod 0x00946EC0 HitMarkWallConst2__FP6HMWPRM: nomatch - dos flags derivados de kind (0x3E8/0x3E9) con ramas encadenadas distintas; mi version da 260 B vs 272 B (cadena de beq y orden de addiu s0/v1 distintos).
