# w2 grupo 212
- match: bs4mod 0x009C94B0 GetShoukanPos__6TBoss4FP4ANPOP4ANPO (c++, asm .word para vsqi/vlqd) -> bs4mod_f_009C94B0.cpp
- nomatch: bs2mod 0x009CD520 new_Boss2xTameEff__FP9EnemyTaskii - con new+ctor 280 B igual de tamano; difiere: orig carga a1=1 al final (delay slot del jal ctor) y llena el delay del beqz con a2=s2; asignacion s3/s4 resuelta declarando locales arriba, falta el orden del flag
- nomatch: bs2mod 0x009CE280 new_ZanzoEffect__FP11tagNLpoint3P11tagNLpoint3i - misma estructura que new_Boss2xTameEff (0x1520 en vez de 0x70), mismo bloqueo
- nomatch: bs2mod 0x009D2DB0 CtrlPre__13TKangeiPillarFv - 284 B vs 280; solo difieren orden lb 0x14d/0x14e y el delay slot del primer beq del switch (orig rellena con li v1,1; mio nop)
