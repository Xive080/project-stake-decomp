# w2 grupo 288
- match: aomod 0x009F1CA0 maboroshiCtrl__11Komono3TaskFv (aomod_f_009F1CA0.cpp, -lang c++; floats via locales a/c/b para el orden de carga, vsqi/vlqd como asm .word)
- nomatch: trnmod 0x009EFF60 putBg__18Trn08KomonoMgrTaskFv - casi (6 bytes): en el bucle previo al salto 'b cond' el original pone 'addiu $s1,$v0,%lo(tabla)' en el delay slot y 'li $s0,0' antes; mi salida los intercambia (li s0 en el delay). Probado orden de init, for/while, comas.
- nomatch: aomod 0x009EBD30 st2NakaDoorCtrl__11Komono3TaskFv - 142 bytes: prologo/gRec->arr[cur].s OK; el original rellena delay slots de la cadena ||(0x1A8,0x1AF,0x187) con el siguiente li y reutiliza $a3 para el limite del bucle; mi version no.
- nomatch: main 0x00214510 freeBankObj_STAT_01__12PolyMgrClassFv - orden de temporales distinto desde el inicio (el original calcula &gBank[idx] en el delay de nlGetFrameCnt y usa lui $at para los arrays X/Y); no probado mas.
