# w2 g351 manifest
- nomatch main 0x00203F10 __ct__7BudTask - ctor con base virtual; el orig guarda `this` en 0x3C($sp) y lo recarga en cada acceso (codigo sin optimizar), mismo patron que MapInfoSetTask; no probado a fondo
- nomatch main 0x0021B1F0 __ct__25TrnKomonoTumiageColliTask - mismo patron `this` en 0x4C($sp); con `char* volatile p` se acerca pero el orig ademas copia el param a1 a $s2 (paddub s2,a1) sin usarlo y frame 0x50 vs 0x40; ultima diferencia: falta s2 y orden sw a0/dsll32
- nomatch bs2mod 0x009CC340 new_WarpEff__FP9Boss2Taskiiii - 452 vs 480 B; prologo y divisiones /60 casan, pero difiere el scheduling de las divisiones 2/3, el orden de lh 0xf14($at) y el layout de las ramas (el orig duplica ct y las llamadas a func_1A40F0)
- nomatch bs2mod 0x009D3790 CtrlPre__22TFlyingPillarBlockPartFv - no intentado a fondo (funcion grande con muchos callees)
