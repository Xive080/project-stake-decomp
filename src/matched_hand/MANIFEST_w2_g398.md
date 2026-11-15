# Manifest w2 g398
- nomatch bs5mod 0x009CB0C0 ClearBodyMove__6TBoss5Fi: estructura y calls iguales (switch 0..4+default con asm .word vsqi/vlqd); difiere el relleno de delay slots en la cadena beq (orig: beq/addiu en el slot, mio: beq/nop/addiu), +16 B (612 vs 596) y orden de lwc1/neg.s en el vector local.
- nomatch gamemod 0x0093D6F0 Ctrl_Put__13EnEtcThrowObjFv: frame 0x90 vs 0x60/0x80 (cuatro vec locales y f20/f21), orig usa movz para el flag 0x1000000 y ternario +-160 con slot rellenado; no convergio (616 vs 596 B).
- nomatch shpmod 0x009CFF90 PutPageAll__8ShopBookFv: tbl en sdata (gp-0x703C) bien; difiere relleno de delay slot (orig: beqz+addiu 1 en el slot, mio: nop) y orden de regs en el primer cmp mode==-1 (612 vs 596 B).
- nomatch aomod 0x00A01940 st3SoraUV__11Komono2TaskFv: orig reutiliza s0 (this) como variable de bucles y usa lui/ori/slt con $at para el limite; mio usa s1 extra (frame 0x30 vs 0x20) y v0/v1 (612 vs 600 B).
