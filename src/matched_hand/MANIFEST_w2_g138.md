# w2 g138 (12 funciones)

- match   bs3mod 0x009CFFF0 CtrlPut__11TBoss3xHandFv - bs3mod_f_009CFFF0.cpp (-lang c++, asm .word para vsqi/vlqd)
- nomatch main   0x00227100 sprPutTask__11TRankSprPutFv - rama else del float: orig hace swc1 $f0 (1.0 en f0) con delay slot de bc1f relleno con lui; mio usa sw $v1 o fusiona stores
- nomatch trnmod 0x009EF450 setInterpolate__12CTrn08KomonoFfffffff - stores de 0.0f: orig usa swc1 $f0 (reutiliza mtc1 $zero), mwcc emite sw $zero; ademas orden de scheduling (mul.s/lui tras los swc1)
- nomatch acmod  0x00A17F00 __ct__12TutPlDamTaskFv - orig spillea this en 0x1C($sp) (lw en cada uso); con volatile se acerca pero lw 8(tabla) sale como lui $at+lw en vez de lui+addiu+lw
- nomatch aomod  0x009E7630 getHitPl__22KomonoTumiageColliTaskFv - bools con movz casi (usando ((f&2)?1:0)); difiere el layout de la cola (b a .L76dc con lq en delay, 8 bytes menos) y el registro de ret
- nomatch bs2mod 0x009CB140 MotSupSet2__9Boss2TaskFiii - casi (MI: base en 0x30 y (Bs*)this); solo 12 bytes: addiu $a0,lo(D_4A13E0) va en el delay del jal en orig y antes de los moves en el mio
- nomatch bs2mod 0x009CB8A0 __dt__9Boss2TaskFv - 48 bytes: falta relleno de delay slot (lui $v0 en el delay del primer beqz $a0) y 4 bytes extra (nop)
- nomatch bs3mod 0x009C53B0 CtrlPost__9Boss3TaskFv - solo 6 bytes: switch(mode){0,1,100} bien; orig pone move $a0,$s0 en el delay del bne y nop en el del jal de ExecCmd; el mio al reves
- nomatch bs3mod 0x009C96B0 SetBulletNum__9Boss3TaskFSc - 47 bytes: orden dsra32/addiu 4 y falta lui en delay del bne $a0,5 (nop en el mio, +4 B)
- nomatch bs5mod 0x009C7B20 SetDiffParam__6TBoss5Fv - 85 bytes: orig recarga 0x1F6C 3 veces y hace el calculo de direcciones por adelantado con otra asignacion de registros; D_Sa/D_Sb escalares gp (-0x78F8/-0x78F6) con puntero + r*4
- nomatch bs5mod 0x009CD720 Attack_spear__9TBoss5IceFv - cvt.w.s inline (.word) con constantes float 1820.44/182.04 cargadas por mtc1 en runtime y sw (no sh) a 0x50; mwcc las pliega o llama a helper; no resuelto
- nomatch bs6mod 0x009C53A0 EntryCollision__9Boss6TaskFv - 24 B con if(!(cond)){else}else{then} y (fl&1)!=0; con ((fl&1)?1:0) (movz como orig) fallan los delay slots de los beq 0x15/0x16 (nop +4 B)
