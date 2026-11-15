# Manifest w2 g167

- main 0x001E0E50 __ct__13FcvEffectTaskFifff: nomatch. Con -lang c++ (base y miembro con dtor => this spilleado en pila, vptr via mem-initializer) coincide todo salvo 3 palabras de planificacion: orig carga 1.0f (lui/mtc1 f15) antes del lw this y pone move a2,zero antes del swc1 f0,0x44(a0).
- main 0x001E1040 __ct__13FcvEffectTaskFiP4ANPOf: nomatch. Misma receta c++; solo difiere el orden en el slot del jal init0 (orig: addiu a0,v0,0x4c en delay slot y move a1,s1 antes; mio al reves) y move a2,zero vs swc1 f0,0x44.
- main 0x00202D20 GameScreenControl__14GameScreenTaskFv: nomatch. switch con 9 entradas reproduce la logica y el orden de casos (0,5,6,3,1,2,7), pero mwcc no rellena los delay slots de beqz/bnez desde el bloque siguiente (orig: lui a1 y addiu v1,0x21 en slot; mio nop): 236 B vs 228 B.
- orgmod 0x00A10B00 new_mission_complete__FSc: nomatch. new(placement)+tabla extern casi igual; difiere el orden lui v1 / dsll32 a3 en el bloque de union, de modo que mi beqz no recibe dsll32 en el delay slot (+1 instruccion).
- aomod 0x009F2390 __ct__10KusariTaskFP11ENEMY_TABLEifi: nomatch. Bucle de 12 CChain inline (do-while con puntero) y this spilleado OK; solo intercambia move a2,s0 y addiu a1,s2,0x14 antes de initEndCP (8 bytes).
- bs3mod 0x009CEE90 DrawBeam__11TBoss3LaserFv: nomatch (no intentado): guarda/restaura vf28-vf31 con vsqi/vlqd (VU0 macro, inline asm o libreria), m2c no lo maneja.
- bs5mod 0x009C96E0 actDead__6TBoss5Fv: match (src/matched_hand/bs5mod_f_009C96E0.cpp, -lang c++).
- bs5mod 0x009CC6F0 __dt__18CDistBallParticlesFv: nomatch (no intentado): dtor con $fp, bloque terminate (func_1C7140 + b .) y vtables encadenadas con base virtual.
- bs6mod 0x009C9750 FinishTask0__9Boss6TaskFv: nomatch. Reproducido el bucle con delete dentro de region throw() (inline throw() que llama a una funcion externa da el mismo pad jal terminate/b .); fallan el inicio (orig duplica s1=0 en ambas ramas con beq/b) y el epilogo (orig no rellena move sp,fp en el slot).
- gamemod 0x0092F2C0 __ct__16LauncherCtrlTaskFv: nomatch. Bucle de 57 elementos x5 CFcurve inline, this spilleado, vptr: todo igual salvo 4 bytes: orden de lui a1,0x42c8 y lui v0 (D_982610) antes del sw 0xF8.
- gamemod 0x0094B0A0 Put__9TBlurLineFv: nomatch (no intentado): vsqi/vlqd (VU0) alrededor del cuerpo del bucle.
- gamemod 0x0094C420 __dt__15TSt4KieruKaidanFv: nomatch (no intentado): como CDistBallParticles, dtor con $fp, region throw() en bucle de 7 elementos y base virtual.

Hallazgo util: ctor C++ con `sw $a0,N($sp)` + `lw $a0,N($sp)` repetidos = clase base y miembros con destructor no trivial (se spillea this por el unwinding); bucle de ctor de array inline = do-while con puntero fin precalculado.
