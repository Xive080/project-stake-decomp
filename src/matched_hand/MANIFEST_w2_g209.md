# w2 grupo 209
- nomatch bs6mod 0x009C6DE0 DispParts__9Boss6TaskFP7_BODYPT: tras switch(i){case 2:...default:...} aun difiere el orden de los if kind==0x26/0x25 (orig beql 0x26 con lui en slot) y mwcc emite lui/ori en vez de lui $at en el primer acceso a 0x4A13E4.
- nomatch gamemod 0x00936840 BnTask4Sub__11BnCtrlTask4FP3BN4iP11tagNLpoint3: 16 B distintos, solo planificacion de 4 instrucciones iniciales (orig: sll v0; move s1,a1; lw a0,0x1c(a1); sll v1,a3,2; mio: lw a0; sll v1; sll v0; move s1). Resto igual (asm .word vsqi/vlqd, -lang c++).
- nomatch gamemod 0x0096DF20 putPlayer__10MapPutTaskFif: 272 B vs 276 B; orig tiene nop entre mtc1 y add.s (lw a0, mtc1, nop, add.s, sw 0x78) y swc1 f20 antes del addu; mio rellena y reordena el prologo.
- nomatch gamemod 0x00980500 CtrlPre__12TStage5WaterFv: 12 B distintos de 276; orden del prologo (orig sq s0 antes de lui v1) y addu a2,a1,a3 (mio a3,a1) en gP+idx*208.
