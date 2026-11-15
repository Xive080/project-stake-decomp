# Manifest w2 grupo 135

- bs6mod 009D0CC0 new_BS6B5Water__FP9Boss6Task: nomatch - todo igual salvo 2 instr: orig pone `addiu a2,sp,0x40` antes del jal y `addiu a1,zero,1` en su delay slot (aqui sale a1 y a2 en orden inverso); estructura: for i<2, ENEMY_TABLE en stack 0x40, alloc(0x2C0,0,g1->0x10,g2->0x10->0x14,g3)
- bs6mod 009D1890 new_Boss6AfterImage__FP9Boss6Task: nomatch - cuerpo igual (copia de 6 campos, 33.0f+y, alloc 0x68); difiere el delay slot del beqz (orig lleva `addiu a1,zero,1` en el delay del beqz y el a2=&local en el del jal; mio deja nop)
- gamemod 0092F3B0 init__16LauncherCtrlTaskFv: nomatch - bucle for i<0x39 con p+=0xF0 correcto en logica, pero registros s1/s2 intercambiados, `slti $at` vs `$v1` en la 2a rama y falta relleno del delay slot (addiu a0,gp en el bnez)
- gamemod 0095E870 ETurn__12EnZombieTask: nomatch - logica descifrada (3 distancias abs en 16 bits, devuelve y o x+-s) pero asignacion de registros y nops de delay de los abs difieren (172 B orig vs 168 B)
- gamemod 00978D70 init__18CDistBallParticlesFiffP11tagNLpoint3f: nomatch - casi: solo difiere asignacion s0/s1 (orig this=s0, p=s1) y orden de los mov iniciales; 3 floats f12,f13,f14, this->w->cp y w->flags=0x80808080
- main 001D3620 setLang__14SysCfgMgrClassFv: nomatch - switch 1->2,2->3,3->6,4->4,5->5,def->2 con lb==4 -> 0x43; el orden de despacho coincide (case ascendente) pero mwcc coloca el bloque default al final (8 B de mas) y no se logra ponerlo primero sin fusionarlo con case 1
- main 001DB310 initBoss6B2xSW__9FcvEffectFv: nomatch - bucle y llamadas bien salvo asignacion s0/s1/s2 y la copia de 3 floats desde global (orig lui+addiu $v1 y lwc1 0/4/8($v1); mwcc saca lui $at por float), mismo problema que initBoss5HamonL
- main 001DE040 initSt5EnsyutuTaki__9FcvEffectFv: nomatch - identico a initBoss6B2xSW (no reintentado)
- main 001DE5A0 initEneAsh__9FcvEffectFv: nomatch - no intentado (misma familia FcvEffect, bucle de 16 con tabla D_0026B120)
- main 001E7680 initMate__11CFcvTRSBaseFPf: nomatch - necesita cvt.w.s inline (mwcc llama a helper en float->int); no se puede sin .word
- main 001E9810 chgAdxStagePartitionImm__12FileMgrClassFi: nomatch - 17 bytes: orig `lui; sll; addiu` (sll entre lui y addiu) y en el bucle el `addiu v1,3` va en el delay del beq (mio nop); variantes de bucle no lo cambian. Objeto FileMgr global D_503580.getFileName(&gp_sym, tbl[n])
- main 001FFF50 init__6CChainFv: match (main_f_001FFF50.cpp, -lang c++)
