# w2 grupo 231
- bs5mod 0x009C5560 CtrlPre_battle1__6TBoss5Fv: nomatch - ultima diferencia: las 4 copias de 12 bytes (ld+lwc1 la primera, 3x lwc1/swc1 las otras con punteros addiu) se programan distinto; ademas la llamada func_1C6C80 recibe el puntero &tabla[idx*12] en $t9 (delay slot), no reproducible en C.
- gamemod 0x00949FD0 loop__13TBlurLineMark: match (-lang c++, asm .word para vsqi/vlqd) -> gamemod_f_00949FD0.cpp
- gamemod 0x0094BB30 opmp_strip_init__13TSt4KieruKabeFP19tagNL_PF_StripParam: nomatch - len (resultado de func_1B0AA0) se guarda en $f22 en vez de quedarse en $f0; orden de s0/s1 (puntero/contador) invertido; 316 B vs 296 B.
- gamemod 0x0094D6A0 loop__12TCamSlowDownFv: nomatch - planificacion: cadena idx*208 en $a0 con mtc1/cvt tras ella en el original; mio usa $v1 y mtc1 antes; bnez/addiu delay slot distinto en "if(!i4c) i4c=1"; 300 B vs 296 B.
