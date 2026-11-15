# w2 g240
- match | main 0x00209860 turnTargetSub__10PeopleTaskFP11tagNLpoint3i | main_f_00209860.cpp (C; truco: n = -s antes del if)
- nomatch | main 0x00224ED0 putFace__8IraiNoteFUiUiUi | c++ con vsqi/vlqd como asm .word; mismo tamano (304 B) y 36 bytes de diferencia: orden de swc1 $f20 vs addiu del puntero a la constante en el prologo, y en la llamada a putwith la carga lui 0x3f80/mtc1 $f12 va antes de mov.s $f13,$f20 en el original
- nomatch | optmod 0x00933260 getSightPos__12CsOptionTaskFiPiPi | indice *100 y cuerpo correctos; el original compara r con 3,2,1 con nops en los delay slots (cadena descendente, epilogo duplicado) y addiu $sp va antes del sll del indice; if/switch/goto dan 276-284 B vs 304 B
- nomatch | shpmod 0x009CFA10 putwith__8ShopBookFP7CFcvTRSP7_BODYPT11tagNLpoint3iffUi | c++ con asm .word VU0; mismo tamano, solo asignacion de registros s: original s0=u,s1=n,s2=b,s3=a,s4=this,s5=i,s6=puntero; mio pone i y puntero en s0/s1 y b en s4
