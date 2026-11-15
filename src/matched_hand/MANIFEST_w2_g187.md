# MANIFEST w2 g187
- shpmod 0x009C99A0 equipment_init__12OriginalTaskFv: nomatch - con switch(state) cuerpo casi igual (256 B), pero mwcc emite beqz+nop en vez de beql (lui hoisted al delay slot) y acceso a D_009D1110[2] como lui $at/lw en vez de lui+addiu+lw 8($v0); ademas reordena a1/a2 de la llamada a decideItemNum.
- bs2mod 0x009CCCF0 new_Boss2Eff__FP9EnemyTaski: nomatch - estructura correcta (if short@0x500F14==10 && gp==2 ... func_1A4100 + __ct); difiere el orden move $t0 / li $a0,0x8C, el delay slot de beqz (orig mueve $a2, mwcc pone nop y li $a1 antes) y reg alloc s2/s3 en la rama else (260 B vs 268 B).
- bs2mod 0x009D0EA0 new_SonicWaveEff__FP4ANPOUs: nomatch - mismo patron que new_Boss2Eff (size 0x150), no probado por separado al fallar el patron comun.
- bs2mod 0x009D1B60 new_Boss2DamageEff__FP9Boss2Taski: nomatch - mismo patron que new_Boss2Eff (size 0x64), no probado por separado.
