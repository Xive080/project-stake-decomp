# Manifest w2 g75
match bs6mod 009CB100 EffectCtrl__9Boss6TaskFv - c++, int c=(f&0x1000000)?1:0 intermedio
match gamemod 0092B080 new_ColliCtrlTask__Fv - c++, placement new con ctor
nomatch gamemod 0092CF00 BufNo1Copy__13ColliCtrlTaskFv - bucle goto rotado; solo difiere el orden de lw gp/lui y 3 instrucciones de init (12 bytes)
match gamemod 00933760 new_TyakudanCtrlTask__Fv - c++, placement new con ctor
nomatch gamemod 00935480 entryEvent2_MENM__13EnemyMgrClassFPUi - difieren 3 bytes: el lw/li/bne del bucle usan v0/v1 distintos (original compara s1 y mueve v0=s1 en el delay slot)
nomatch gamemod 00935A50 new_WaitPosCtrlTask__Fv - difiere solo el delay slot: original pone li a1,1 en el delay del beqz, mwcc lo deja en el del jal
nomatch gamemod 0093BE80 new_EnVtxEffCtrl__Fv - igual que WaitPosCtrl: li a1,1 en delay del beqz (6 bytes)
nomatch gamemod 00947BE0 new_AdverTitle__Fv - igual: li a1,1 en delay del beqz (6 bytes)
match gamemod 00948DA0 new_AdverMahoujin__Fv - c++, placement new con ctor
match gamemod 0094ECD0 PreDisp__10JimakuTaskFv - c++, shorts locales
nomatch gamemod 0096D280 GameOver__Fv - switch 0/1/2; original rellena delay slots de beq con li v1,1 y lq ra; mwcc deja nop (104 vs 100 B)
match gamemod 0096F1D0 new_MapInfoSetTask__Fv - c++, placement new con ctor
