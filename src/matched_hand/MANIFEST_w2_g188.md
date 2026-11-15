# w2 grupo 188 - ningun match
- nomatch bs4mod 0x009CA8B0 DispPartsX__6TBoss4FP7_BODYPT: switch(mode){0;1;2} con t0 flag; mwcc deja un `slti $v1,$a3,3` muerto al inicio del bloque case 1 (el original lo mueve al delay slot de `beq $a0,1` y lo elimina); 4 bytes mas largo en el bloque, resto igual.
- nomatch bs4mod 0x009CB8C0 Dead__6TBoss4FUi: casi igual; difieren el orden de `addiu t0,0x40` (el original en delay slot de jal func_217C30), `addiu v1,5` tras `sb zero,0x1F1E`, y los delay slots `addiu a0,2` tras bnez (mwcc deja nop) -> 268 B vs 260 B.
- nomatch bs6mod 0x009D2050 new_Boss6Moon__FP11ENEMY_TABLE: 18 bytes distintos: orden de sq $s1 / lui $v0 en el prologo, y en la rama 1 `move $t0,$s1` va antes de `li $a0,0x7C` en el original.
- nomatch gamemod 0x0093BD70 __ct__12EnVtxEffCtrlFv: ctor con base virtual cuyo `this` se vuelca a 0x2C($sp) y se recarga; mwcc -O4,p no reproduce ese patron (ni -O0); no se acerco.
