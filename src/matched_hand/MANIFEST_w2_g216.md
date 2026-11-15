# w2 g216
- optmod 0x0092B5D0 calcBgmBalance__FUc: nomatch - cadena de 11 compares con tabla de bytes; mwcc deja nop en el delay slot de cada bnez, el original rellena con el lui $at del bloque siguiente (276 vs 320 B)
- optmod 0x0092B6F0 calcVoiceBalance__FUc: nomatch - mismo caso que calcBgmBalance (delay slots con lui del bloque siguiente)
- trnmod 0x009DF280 init__12TrainingTaskFv: nomatch (c++) - el bucle de poner a 0 los 17 bytes de D_502800 sale desenrollado x2 (original x8 con sltiu 9 y resto con sltiu 0x11); resto del cuerpo coincide salvo orden de sw 0x60/li -1
- trnmod 0x009ED470 ChkMode__11TrainingBatFv: nomatch (c++) - con switch(case 3,2 / 0,1,2) coincide el esqueleto; falta el bucle for i<2: original hoistea li v0,1 antes de sllv y lw 0x18C despues del sllv, y pone move a0,s1 antes de addiu a1 en el delay del jal
