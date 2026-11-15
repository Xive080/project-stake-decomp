# w2 grupo 383
- bs4mod 0x009C6C60 CtrlPre_bunshin_battle1__6TBoss4Fv: nomatch. C casi completo (offsets de campos y flotantes OK); difiere 584 vs 548 B: mwcc no rellena los delay slots de los beq de los dos switch (en el original `addiu $v1,N` va en el delay slot del beq anterior; el mio deja nop), ademas `swc1 $f2` (reuso del cero) frente a `sw $zero` al clamp de 0.0f.
- gamemod 0x00977500 TmpShadowPut__7NpcTaskFv: nomatch. No intentada a fondo: usa macros VU (vsqi/vlqd $vf28-31) alrededor de llamadas, no expresables en C.
- main 0x001EE280 orgAddTrig__11GunMgrClassFi: nomatch. Mejor intento 540 vs 548 B: difiere el prologo (calculo n*0x64 con temporales a1/a2 en vez de a3/a2, lui $at/lh tras addu s0) y el patron `bne $a1,8; b epilogo` del return temprano (mio: beq directo).
- main 0x00205880 FirstCtrl__10PeopleTaskFv: nomatch. No intentada a fondo: macros VU (vsqi/vlqd) alrededor de func_001B00E0/CheckOnSc.
