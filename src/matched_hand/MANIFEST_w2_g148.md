# w2 grupo 148 - resultados (hand_check)

- match    main putPlant02__9FcvEffectFv @ 0x001DEB10 - OK (-lang c++, asm{.word} para vsqi/vlqd; bucle con off+=0xF0 antes de i++)
- match    main PostDisp__7BudTaskFv @ 0x00204880 - OK (-lang c++, asm{.word} para vsqi/vlqd)
- nomatch  gamemod equipMenu__13PauseMenuTaskFv @ 0x0097B400 - la copia de 3 floats desde D_009A3C20 sale con lui $at por float en vez de lui/addiu $v1 + 3 lwc1; ademas move $a0 va en el delay del beqz (orig) y no del jal
- nomatch  main setFinishPos__22CameraMgrInternalClassFi @ 0x001CAC80 - 200 B iguales, difiere el scheduling del prologo (sq/paddub/addu) y el orden de operandos de addu ($v0,$v0,$a0 vs $a0,$v0), y lw 0x14 vs lwc1 0xC
- nomatch  main BRANCHEV__13EventCtrlTaskFv @ 0x001E4AB0 - queda 1 par de instrucciones: orig addiu $t0(found=0) antes de addiu $t1(-1), mio al reves (0x4/0x8)
- nomatch  main entryFaMotDataImm__16FaceAnimMgrClassFi @ 0x001E62A0 - registros ok con off/n/slot/p; difiere scheduling: orig carga a1 antes que a0 en ADXF_Seek y usa $a1 para el -1 (yo $v1)
- nomatch  main setDivNumSub__12BodyMgrClassFiiP7_BODYPTi @ 0x001FABC0 - asignacion de s-regs distinta: orig k=s0,p=s1,flag=s2,bp=s3,v=s4,i=s5,this=s6; mio parametros en s0..s4 y k/p en s5/s6
- nomatch  main init__15OneSkinMgrClassFv @ 0x001FC8F0 - mwcc iza las constantes 1 y 3 de los if de los bucles; orig las rematerializa en $v1 cada iteracion (x en $a0)
- nomatch  main dispBulletMoveOn__10PlayerTaskFv @ 0x00210CE0 - asignacion de regs (e=t2,off=t3,i=t1,n=a1) y el min(n,9) con beql no coinciden (mio usa bnez y otros regs)
- nomatch  trnmod ctrl__15TrainingObjTaskFv @ 0x009ECDD0 - orig llena el delay del bnez con lui $v0,%hi(D_515F30) y ordena args a0,a1,a2,a3 con t0 en el delay del jal; mio deja nop y reordena
- nomatch  trnmod ctrl1__12CTrn10KomonoFv @ 0x009F1380 - solo 2 instrucciones: orig pone addiu $a1,$s0,0x70 en el delay del beqz (antes de func_21B560) y nop en el del jal; mio al reves
- nomatch  bs3mod CtrlPre__11TBoss3xHandFv @ 0x009CFF20 - 4 instrucciones: orig lee lw $v0,4($a0) y monta args de func_1AF864 en orden a2,a1,a0(delay); mio a0 primero y lw desde $s0
