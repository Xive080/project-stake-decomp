# w2 g307
- nomatch bs5mod 0x009C8560 DispPartsX__6TBoss5FP7_BODYPT: no intentado a fondo; usa macros VU (vsqi/vlqd.xyzw vf28-31 via vi13), tabla gp-relativa y varias llamadas; requiere inline asm VU
- nomatch gamemod 0x00945290 __ct__6CPrismFPs: 51 bytes distintos; unica diferencia: el addiu t0,-1 (5o arg de func_1AA070) va en el delay slot en el original y aqui se emite antes de a1; y el lui $v0 del cuerpo del bucle no se duplica en el delay slot del bnez
- nomatch gamemod 0x0094C950 __ct__12TSt4BgKemuriFP23ST4BGKEMURI_ENEMY_TABLE: ctor con base virtual (flag short en a1, this+0x3C, this guardado en 0x3C(sp)); no reproducido
- nomatch gamemod 0x00962D90 St1_Sc01_00__12EnZombieTaskFv: switch(state) 2/1/0 con beql; mi version carga lbu en $a1 en vez de $a0 y no genera beql con delay slot a0=this
