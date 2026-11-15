# Manifest w2 grupo 163 (sin matches)

- main 0x002134D0 dmgEftPlayer__14PostPlayerTaskFv: nomatch - el original usa cvt.w.s inline (.word 0x46000024) que mwcc compila como llamada a helper; con asm{.word} el compilador elimina el calculo float; ademas 'lui $at' del 1er if no ocupa el delay slot y 'addiu $v1,0x28' sale antes que el lui.
- main 0x0021F3D0 __dt__13TrnKomonoTask: nomatch - dtor con base virtual (SystemTask en +0x188); casi: switch(gC) con case 5 reproduce el cuerpo, pero falla el hoist de 'addiu $v0,2' antes de sw 0x30($a0) y los delay slots del tramo final (beqz $a1 / beqz $a0 llevan nop en mi version).
- main 0x00221490 st2KanKemu__14TrnKomono2TaskFv: nomatch - mismo tamano con if(!(480<=f)) r=0 else if(f<481.2f) r=1 else r=0 (12 instr distintas): addu $a0,$v1,$a1 vs $a1,$v1, y el bloque bc1fl/bc1t sale invertido (bc1tl+b).
- shpmod 0x009C51A0 OrgRequestCamera__Fc: nomatch - los switch de 0x2A/0x42/0x39 y 8/7 salen con otro orden de comparacion (mwcc invierte/ordena los case); 212-244 B vs 224.
- shpmod 0x009C7F40 checkExistItem__12OriginalTaskFPci: nomatch - bucle for con switch(0..3); asignacion de registros distinta (contador en s2 en vez de s3) y 224 B a lo mejor pero 42 instr distintas.
- trnmod 0x009E1590 select2_init__12TrainingTaskFv: nomatch - no intentada a fondo (muchas cargas lwc1/swc1 con hi/lo repetidos), presupuesto agotado.
- trnmod 0x009EACA0 trn_01_init__12TrainingTaskFv: nomatch - el original materializa lui/addiu de D_502800/D_9F41A0 por separado y usa t0/t1; mi version (232 B vs 220) reparte registros distinto.
- trnmod 0x009EECF0 trn_05__12TrainingTaskFv: nomatch - 232 vs 224; el primer bucle del original compara 'slt $at,$v0(0x69018C),$s1; beqz' pero mwcc lo canoniza a i<0x69018D con bnez y el lui $v0 hoisted queda distinto.
- acmod 0x00A0FFA0 __ct__16Adver2CameraTaskFv: nomatch - ctor con base virtual (vbptr +0, vptr +0x350, base +0x354); no se reproduce el spill de this a 0x2C($sp) (144 B vs 228).
- acmod 0x00A136F0 __ct__14RankCameraTaskFv: nomatch - igual que Adver2CameraTask (spill de this no reproducible).
- acmod 0x00A15290 __ct__15TitleCameraTaskFv: nomatch - igual que Adver2CameraTask (spill de this no reproducible).
- acmod 0x00A154E0 Logo_Init__Fv: nomatch - 232 vs 228, 17 instr distintas: el switch (0x11,0x12,0x13 / 2,3) ya coincide; difiere el orden de 'or $a1,$zero,$zero'/'addiu $a2,1' alrededor del jal func_217DE0 (el original deja addiu $a2 en el delay) y 'beqz $s0' con 'lui $v0' en el delay.
