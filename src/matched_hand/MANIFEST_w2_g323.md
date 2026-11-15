# w2 grupo 323 (groups_all.json[323]) - 4 funciones, 0 matches

- nomatch bs2mod 0x009CF490 EmitTakion__10TSwordFireFv: con (int)float mwcc llama al helper fptosi; el original lleva cvt.w.s inline y solo se logra con asm{} que desactiva el optimizador (pierde hoist de punteros de pila y orden de registros). Sin asm el resto casa casi todo (constante 10.236f, while(n--) con test duplicado).
- nomatch bs3mod 0x009C4F10 CtrlPre__9Boss3TaskFv: casa hasta 0xA0 (copia de 12 floats/3 ints y switch 0/1/100); falla la init de 4 V3 estaticos con flag gp (el original copia desde rodata via punteros lui+addiu, mwcc compila acceso directo con lui $at y 468 B vs 424).
- nomatch bs4mod 0x009CE7A0 DispBodyAttachedParts1__6TBoss4Fv: vsqi/vlqd como asm .word; cadena de beq del switch con nops en delay slot donde el original rellena con addiu (432 B vs 424 B).
- nomatch gamemod 0x009443A0 new_DistBodyEff__FP9EnemyTaskiiiii: 424 B igual de tamano, 65 bytes distintos: solo orden de planificacion (ld/lwc1/move s2 al inicio; en cada rama el original hace move a2,a3,t1, luego a1=1 y addiu t0,sp,0x60 en el delay del jal del ctor; yo emito t0,a1,a2,a3,t1).
