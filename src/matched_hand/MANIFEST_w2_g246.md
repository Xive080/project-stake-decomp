# w2 g246 (sin matches)
- nomatch bs3mod 0x009CC3C0 CtrlPre_Ground__10TBoss3BombFv: codigo OK salvo el layout de pila; el original tiene v2 float[3] en sp+0x20 y v1 en sp+0x2C (contiguos, 12 B), mwcc alinea separados v1 a sp+0x30 (46 B difieren: reparto de addiu v1/a2/a3 y offsets de swc1/lwc1); con struct/array unico cambia el hoisting de punteros.
- nomatch bs6mod 0x009D2360 new_Boss6SkyFade__FP11ENEMY_TABLE: casi (8 B difieren, solo c++): en la rama gB!=0 el original emite 'paddub t0,s2' (0x70) antes de 'addiu a0,0x5C' (0x74); yo salen invertidos.
- nomatch bs6mod 0x009D24A0 __ct__15TBS6MaskFeatherFv: ctor con base virtual (this spill en sp+0x2C, if(in_chrg), this[0]=this+0x28, escrituras vptr en 0x30/0x40 de la base); mi aproximacion con volatile queda a 136 B distintos.
- nomatch gamemod 0x0095F6D0 TmpShadowPut__12EnZombieTaskFv: contiene vsqi/vlqd (salvar $vf28-31 con VU0 macro) y mtc1/float; no intentado por inline asm VU.
