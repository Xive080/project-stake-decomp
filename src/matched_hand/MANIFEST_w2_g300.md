# Manifest w2 g300
- nomatch main 0x0021A490 entryBank_STAT_00__11TexMgrClassFP11DATAENT_REQ: resto del cuerpo coincide; difiere el calculo del flag (short&1 || byte): orig usa bnel + a0=0 en delay slot + a0=1 (ramas), mwcc genera movz/otro registro con todas las variantes probadas (||, ternario, if/else, inline).
- nomatch aomod 0x009EFD90 urokoCtrlB__11Komono3TaskFv: marco 0x60 ok (struct de 24 B), pero la copia del struct (lwc1 x3 + lw x3 escalonados) y el orden de a1/a0 en setColli no coinciden; 400 B vs 384 B.
- nomatch bs2mod 0x009CBDF0 Put__13CBoss2WarpEffFi: guarda/restaura $vf28-$vf31 (sqc2/lqc2 en prologo/epilogo), no expresable en C sin asm.
- nomatch bs4mod 0x009C5BE0 CtrlPre_battle1__6TBoss4Fv: pasa t9 como registro (addu $t9 antes de jal func_1C6C80) y copias de structs estaticas con ld/sd; no reproducido.
