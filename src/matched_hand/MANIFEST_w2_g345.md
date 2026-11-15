# w2 g345 manifest
- nomatch main 0x0020A030 setAtcPlID__10PeopleTask: -lang c; cuerpo casi igual (prologo/eps ok), falla el delay slot de beqz(g4): el original hoistea 'lui $at' (D_500740) al delay slot y mwcc no lo hace; layout de switch(mode) 2 antes que 1 sin reproducir.
- nomatch bs2mod 0x009D30E0 Destroy__13TKangeiPillar: -lang c++; asignacion de registros distinta (original this=s0,n=s1,a=s2,c=s3,b=s4; mio this=s4,n=s0,a=s1), 8 B mas largo; no cae con permutaciones de locales.
- nomatch bs4mod 0x009CAFA0 WeakHit__6TBoss4: (int)(float) en el original es cvt.w.s inline (mwcc C++ emite helper __fixsfsi, solo asm .word); ademas movz para (x&0x100)!=0 y reordenacion de ramas sin resolver.
- nomatch bs6mod 0x009C4F30 CtrlPre__9Boss6Task: primeras 33 instrucciones OK; falla la copia de structs globales D_2E00..D_2E30 -> D_B4B0.. (original usa lui+addiu de punteros y 3 lwc1/3 swc1, el primero con ld+lwc1; mwcc pliega a lui $at) y la llamada func_1C6C80 con $t9=&tabla+idx*12.
