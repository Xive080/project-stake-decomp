# Manifest w2 g155 (grupo 155)

- match    shpmod 0x009C55F0 OrgRequestFree__Fv - src/matched_hand/shpmod_f_009C55F0.cpp (c++; truco: acceso por offset de bytes con (char*)tabla + (idx*32) para igualar la asignacion de registros)
- nomatch  main 0x001CC270 freeExec__15CamPathMgrClassFP11DATAENT_REQ - estructura (if 0x40000000 -> bloque de liberacion al final, 0x20000000 -> fin, 0 -> -1, resto 0) probada con switch/if y variantes; la mejor da 208 B vs 212: el beq a la rama de liberacion sale invertido (bne) y falta el b/nop extra del caso 0
- nomatch  main 0x001CE880 coatMatSet_rcv__9CClothMgrFP7_BODYPT - no intentada (llama a 5 funciones del motor matematico con args float; presupuesto agotado)
- nomatch  main 0x001E5AB0 data_set__16FaceAnimMgrClassFi - 212 B igual de tamano; difieren solo en orden: addiu v1 del puntero tabla antes de sq s0 (0x10-0x18), lw a1/lw a0 de ADXF_Seek intercambiados (0x60/0x64) y lw a0/addiu v1 en ReadNw32 (0x9C/0xA0)
- nomatch  main 0x001E5CF0 entryFaniData_02__16FaceAnimMgrClassFP11DATAENT_REQ - 216 B vs 212; orden de carga de globales sdata (cnt/idx/ptr) y el compare st==1||st==3 (orig usa a0=1 en delay slot del bne y luego beq v0,a0; return 1 = move v0,a0)
- nomatch  main 0x001E5EB0 mot_set__16FaceAnimMgrClassFi - gemela de data_set (otros globales: 0x5034C0/0x5036BC/0x26D120/0x26D124); mismo bloqueo de planificacion, no intentada por separado
- nomatch  main 0x001E9220 init__12FileMgrClassFv - 212 B; solo difiere el relleno del delay slot en los 3 memset y en LoadFcacheDvd (orig pone 'move a1,zero' antes y 'li a2' en el slot; mio al reves; y addiu a0,sp+0x40 en el slot de LoadFcacheDvd)
- nomatch  main 0x001F6460 __ct__10McLoadTaskFv - ctor con herencia virtual (SystemTask2 como base virtual en +0x36C, this en 0x2C($sp)); no intentada
- nomatch  main 0x001FBD30 entryExec_STAT_01__11MotMgrClassFP11DATAENT_REQ - 220 B vs 212; en la rama st==1||st==3 el orig pone 'lui at' en el delay slot del beq y comparte; orden de carga de args de ADXF_ReadNw32 (a2 primero)
- nomatch  main 0x002246D0 PutMoji__8MojiUchiFi - guarda/restaura vf28-vf31 con vsqi/vlqd (VU0), no representable en C; no intentada
- nomatch  shpmod 0x009CDEA0 pause__15OrgIntroMviTaskFi - orig despacha m==1 (beq) y m==0 (beql con lui en el delay) con el cuerpo de m==1 colocado al final; if/else y switch dan 216-224 B vs 212
- nomatch  acmod 0x00A12620 putGameSpr__14RankSampleTaskFffPCc - 216 B igual; solo difiere planificacion al inicio (orig: lui at/lb a3 antes de 'move s0,a1', y lui v0/ori a2 intercalados 0x18-0x50) y 0x94/0x9C (sw 0x7C vs addiu a0,sp+0x40 antes de jal)
