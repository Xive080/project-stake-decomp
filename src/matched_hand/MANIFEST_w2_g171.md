# Grupo 171 - resultados

- main 001DF2E0 putDonjonSlice__9FcvEffectFv: match (main_f_001DF2E0.cpp; -lang c++; vsqi/vlqd como asm .word; put(float,float,CFcvTRS*) con args en ese orden y bucle do-while con `i <= 5` y offset +0xF0 aparte)
- gamemod 0096FEC0 __ct__18NameEntryCharaTaskFs: nomatch - ctor con base virtual y this spilleado en 0x3C($sp) (mismo bloqueo que PrePlayerTask/DemoCtrlTask); no intentado a fondo
- gamemod 00972F90 b5OtherDisp__7NpcTaskFv: nomatch - con base MI (this+0x30 con null check) y VU como .word queda a 8 B: el original comprueba `beqz $s0` y mete `move $a1,$s0` en el delay slot; mwcc copia a $a1 y comprueba $a1 (nop en el delay). Probadas ternario, if, char*, static_cast
- gamemod 00977B10 new_Npc__FP11ENEMY_TABLE: nomatch - estructura correcta (dos ramas duplicadas con if(p) ct(p,1,tbl)); difiere el scheduling: orig pone `move a2,s0` en el delay de beqz y `li a1,1` en el de jal, y `move t0,s2` antes de `li a0`; mwcc pone nop en beqz y li a1 antes. 8 B de mas. Probado c/c++, clase con base virtual, operator new, ct devolviendo void*, if(p=...)
- gamemod 009807F0 new_Stage5Water__Fi: nomatch - mismo patron/bloqueo que new_Npc (size 0x88, ct TStage5Water)
- gamemod 00980D80 new_Stage5Water2__Fi: nomatch - mismo patron que new_Npc (no probado por separado)
- gamemod 00981310 new_Stage5Water3__Fi: nomatch - mismo patron que new_Npc (no probado por separado)
- hntmod 009C9CA0 HuntFileTaskConst__Fv: nomatch - con decl. `yy,x,y,z,p` la asignacion de registros coincide; difiere solo el orden en la llamada al ctor (hidden a1=1): orig `beqz v0; move a0,v0 (delay); jal; li a1,1 (delay)`, mwcc `beqz; nop; li a1; jal; move a0` (12 B de mas en total). Mismo bloqueo que new_Npc
- hntmod 009CB160 PutMoji__10HFMojiUchiFiUiif: nomatch - cuerpo OK con VU .word, global 0x502905 como `extern signed char G[]` (lui $at), 240 B pero 30 B distintos: asignacion de registros salvados (orig s3=idx,s2=this,s1=a,s0=b; mwcc s0=this,s1=idx,s2=a,s3=b) y orden de prologo
- main 001C8790 PutForEntry_sub__11BGCtrlClassFv: nomatch - estructura correcta (tabla de structs de 52 B de shorts, registros de 28 B, bucle interno rotado); difiere la asignacion de registros (orig s0=p,s1=r,s2=i,s3=ok,s4=this; mwcc s1=this,s2=r,s3=i,s4=ok) y 8 B de mas (nop en beql). No dependio del orden de declaracion de locales
- main 001E5700 init__16FaceAnimMgrClassFv: nomatch - dos limpiezas de arrays int (0x72 y 0x2E) con `#pragma opt_unroll_count 8` (o desenrollado a mano) da casi lo mismo (244 vs 236 B); difiere el orden de `li a1,0`/`addiu a0` y la posicion de `addiu a1,8` tras el ultimo sw y el delay slot del beqz del resto
- main 001FB880 __ct__15MotionPartsTaskFi: nomatch - ctor con base virtual y this spilleado en 0x2C($sp); no intentado a fondo
