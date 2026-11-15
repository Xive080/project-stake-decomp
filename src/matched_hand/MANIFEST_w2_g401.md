# w2 g401 manifest
- nomatch gamemod 0x0096C030 Attack_Ema__12EnZombieTask: no intentado a fondo (VU0 vsqi/vlqd, mtc1 constantes, tabla lh absoluta); sin borrador
- nomatch main 0x00226A60 putInfo__16ClearRankingTask: mismo tamano (604 B) y mismas instrucciones, pero distinta asignacion de registros (orig: this=s2,i=s5,i*4=s0,j=s1,off=s3,&tabP[i]=s4; mio: this=s0,i*4=s4...) y planificacion (lw id antes que lwc1 f12; lui $at en delay slot del bucle); ~348 B difieren
- nomatch bs2mod 0x009D3970 CtrlPut__22TFlyingPillarBlockPart: con -lang c++ y asm{.word}; difiere: lui $at en el delay slot del bnez inicial (mio nop), f1 vs f12 en el c.eq.s, orden addiu s1/s0 al final del bucle, lw a3 vs v1, 616 B vs 608 B
- nomatch gamemod 0x00939D70 SnowCtrl__9EnEtcTask: no intentado (f20 callee-saved, bnel, bucles de limpieza); sin borrador
