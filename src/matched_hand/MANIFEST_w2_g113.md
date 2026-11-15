# MANIFEST w2 g113
match gamemod 0097EC60 opmp_strip_update__10ResultTaskFP19tagNL_PF_StripParam - lang c, const 0.001f
match gamemod 009801A0 opmp_strip_update__13TStage4DarkBGFP19tagNL_PF_StripParam - lang c, const 0.01f
nomatch gamemod 00980470 Wait__12TStage5WaterFv - mwcc pliega lui+lw lo+8 en el acceso a D_009A5900/5910 (lw 8($at)); el objetivo hace lui+addiu $v0 y lw 8($v0) (ademas lw $a1 antes que lw $a0 0x3C($s0)); no se consiguio desplegar
match gamemod 00980760 opmp_strip_update__12TStage5WaterFP19tagNL_PF_StripParam - lang c, const 0.01f
nomatch gamemod 00980A30 Wait__13TStage5Water2Fv - mismo problema que Wait__12TStage5WaterFv (direccion global sin plegar); no intentado por separado
match gamemod 00980CF0 opmp_strip_update__13TStage5Water2FP19tagNL_PF_StripParam - lang c, const 0.005f
nomatch gamemod 00980FC0 Wait__13TStage5Water3Fv - mismo problema que Wait__12TStage5WaterFv; no intentado por separado
match gamemod 00981280 opmp_strip_update__13TStage5Water3FP19tagNL_PF_StripParam - lang c, const 0.01f
nomatch main 001DCED0 initBoss5HamonL__9FcvEffectFv - $gp OK, pero: orden de move $s1,$a0 / li $a1,1 invertido, y la copia de 3 floats desde D_0026A758 usa lui+addiu $v1 + lwc1 0/4/8($v1) (mwcc la pliega a lui $at por float); 0x43480000 se guarda con sw (int)
nomatch main 001DCF60 initBoss5HamonS__9FcvEffectFv - igual que HamonL (const 0x42700000, 0x21003C)
nomatch main 001EEC70 init__14SwitchMgrClassFv - casi: 20 bytes; en memset/loop-init mwcc coloca addiu $a2,0x70 antes que move $a1,$zero (objetivo: move $a1 antes del jal y addiu $a2 en delay slot); tambien addiu $a1,1 va antes de sh 0x18($a2) en lugar de despues
match main 001FD070 entryBodyNo__15OneSkinMgrClassFP11DATAENT_REQ - lang c++, cadena if/goto (4,3,2,1 -> L4..L1, fallthrough STAT_00)
