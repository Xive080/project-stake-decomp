# w2 grupo 224
- nomatch bs2mod 0x009CC1E0 CtrlPre__14TBoss2WarpEff2Fv - cuerpo con switch (casos 0,1,2; despacho 2,1,0) equivalente; difiere solo el delay slot del primer beq (original rellena con addiu v0,1; mwcc deja nop) => +4 bytes
- nomatch bs3mod 0x009C7540 CheckDamage__9Boss3TaskFv - el test inicial (flags&8)?1:0 sale con movz pero mwcc usa a0 como temporal y mueve this a s4 antes; el original usa a1 y mueve s4,a0 en el delay slot del beqz; resto igual
- nomatch bs3mod 0x009C7AB0 HitMarkEff0__9Boss3TaskFii - operaciones float y vsqi/vlqd (asm .word) coinciden; difieren la asignacion de registros (puntero a p.z en s0 y f en s2 en el original; mwcc pone s2/s0) y el orden de a1 en los jal finales
- nomatch bs3mod 0x009CB4F0 CtrlPre__15Boss3SubchrTaskFv - difiere solo el bloque c->flag&1 ? c+0xA30 : c+0x670: el original usa a0 como c, movz y beql con jal duplicado; mwcc usa v0/v1 y un solo jal
