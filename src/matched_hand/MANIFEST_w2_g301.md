# w2 g301
- bs4mod 0x009C9660 ControlBunshin_battle1__6TBoss4Fv: nomatch - estructura y switch ok; difieren registros del idiom movz (a0/v1 invertidos en el primer test), relleno de delay slots (nop extra) y 3 instrucciones de mas (396 vs 384 B)
- bs6mod 0x009CE850 PlHitChk__13TBoss6XBulletFv: nomatch - 392 vs 384 B; difieren asignacion de registros (idx en a2 en vez de a3), orden de args de func_217C30 (t0 antes de ori a1) y delay slot del or/sw de gFlags
- gamemod 0x00943E80 Put__12CDistBodyEffFi: match (src/matched_hand/gamemod_f_00943E80.cpp, -lang c++, asm{.word} para vsqi/vlqd, llamada virtual real)
- gamemod 0x00948FD0 DispLifeMeter__10CLifeMeterFv: nomatch - mismo tamano (384 B), 57 bytes distintos: solo asignacion de registros/planificacion (indice en a0 en vez de a1, base de tabla en a0/a1, lui a3 1.0 hoisteado antes)
