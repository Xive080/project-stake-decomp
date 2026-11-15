# Manifest w2 grupo 177
- match    main 0x001FA960 setSupplementSub__12BodyMgrClassFP7_BODYPTii -> main_f_001FA960.cpp (lang c)
- nomatch  main 0x001DC770 initDrumcanSmoke__9FcvEffectFv: 160 B distintos; estructura/relocs casi iguales (gp-relative motMgr, copia V3 por struct) pero el scheduling del bucle rotado difiere: en el objetivo el addiu a1,s0,0x15B7 solo va en el delay del bnez de vuelta, aqui tambien se emite al inicio del cuerpo
- nomatch  main 0x001DC870 initBombeSmoke__9FcvEffectFv: mismo patron que initDrumcanSmoke (slti s0,4 en vez de bnez s0)
- nomatch  main 0x001FDCD0 free_osk__15OneSkinMgrClassFi: el objetivo mete addiu v1,-2 en el delay de bne (a0 vs -1) y reordena sq s1/slti del prologo; ambas variantes (if/else, switch, c y c++) dan 256-260 B vs 252
- nomatch  optmod 0x0092BF20 checkColli__11CCsoptPanelFii: 22 B distintos con -lang c++ (struct V4{float x,y,z,w; V4(){}} devuelta por puntero oculto, 8 virtuales antes); difieren orden de mov a2->s0 / addiu a0,sp,0x40 y el delay slot de los dos return 0 (objetivo pone li v0,0 en el delay del bc1f)
- nomatch  gamemod 0x00964AA0 Trn_07__12EnZombieTaskFv: 264 B vs 252; el objetivo hoistea lui $v0 al delay del beqz del null-check de la base en 0x30 y no deja nop; estructura (switch st, a1=this+0x280, base secundaria en +0x30) ya coincide
- nomatch  bs3mod 0x009C5FB0 AttackDamageFrame__9Boss3TaskFv: no intentado a fondo; usa conversion a base virtual (lw 0x1D70 con null-check) y orden de switch 3,2,1,0 que no reproduje (276 B vs 252)
