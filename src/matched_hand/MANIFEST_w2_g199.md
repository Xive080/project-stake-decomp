# w2 grupo 199
- nomatch gamemod 0x00974DF0 lnks_st6sc03b6_Job__7NpcTaskFv: casi; difiere el reg del primer load (t0 vs v0 para t->f1CDC) y en los 2 bloques finales mwcc mete `lui` (direccion D_4A13E0) en el delay slot del beqz tras `move a2,a1`, el nuestro deja nop
- nomatch gamemod 0x00977E70 oskAttachFunc__12NpcPartsTaskFii: casi; el original hace `mov.s $f12,$f20` en el delay slot del primer beq (0x27) y salta directo al jal; el nuestro emite beq con salto +0x18 y el mov dentro del bloque (cuerpo desplazado 1 instr)
- nomatch gamemod 0x00979940 CtrlPut__14TSnowParticlesFv: 6 bytes; solo difiere el orden de `addiu $a1,$sp,0x34` y `lw $v1,4($a3)` (vsqi/vlqd con asm .word ya correctos)
- nomatch gamemod 0x0097A5C0 run__13PauseMenuTaskFv: 5 bytes; la llamada func_1C6C80 lleva `addiu $t9,$s0,0x98` en el delay slot (arg en registro t9) y el delay slot del bnez lleva `move a0,s0`; no reproducible (asm{} fuerza s1)
