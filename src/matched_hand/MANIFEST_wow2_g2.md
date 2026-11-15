# wow2 grupo 2
- nlLightDir @ 001A69C0: nomatch - todo igual salvo que mwcc pone swc1 z en el delay slot del j y addiu $a0,$v0,0x50 antes (probadas ~12 variantes de orden/CSE/punteros/struct/c++)
- nlRandom @ 001A7F10: nomatch - mwcc pone mul.s en delay del jr y addiu $sp antes de mtc1; original mtc1,nop,mul.s,jr,addiu $sp (probadas ~15 variantes, pragmas incluidas)
- nlsndBankNoteOff @ 001AD230: nomatch - devuelve int 0; con locales (p=tab; i=gIdx; p+=i*8; return 0) casi cae: queda idx en $a1/ptr $a2 en vez de idx $a2/ptr $a1 y posicion del move v0,0
- nlSetEnvMapOffset @ 001A9830: nomatch - globals como extern float env[] (lui $at, no gp); solo difiere que mwcc pone swc1 antes del jal y mov.s $f12,$f20 en el delay; el original lo contrario
