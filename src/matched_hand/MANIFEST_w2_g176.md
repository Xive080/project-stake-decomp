# Manifest w2 g176

- main 0x001DE930 putEneYaraKemu2__9FcvEffectFv: match (c++) -> main_f_001DE930.cpp
- main 0x001DF3D0 putDonjonSliceSmoke__9FcvEffectFv: match (c++) -> main_f_001DF3D0.cpp
- main 0x001CE9A0 __dt__6CClothFv: nomatch. Con `short f` + `throw()` + this-> return da 248 B y solo difiere el layout del epilogo (24 B): el orig hace `b .L78` tras Free(this) y retorna `move $v0,$s1` en el join; mi codigo duplica el move en delay slots y beqz inicial salta a otro offset.
- main 0x001EF5B0 __ct__10PadActTaskFiiii: nomatch. Ctor con base virtual SystemTask2 (vbptr+0, vptr+4, base en +0x1C); el orig guarda `this` en 0x6C($sp) y lo recarga en cada acceso, y escribe vtbl de la base (0x30) y offset (0x40); no logre reproducir ese spill ni el layout de vtables.
- main 0x00217A50 bgmRequest__13SoundMgrClassFii: nomatch. Estructura correcta (252 B vs 248 B); difiere el scheduling: orig pone `lui D_28D1E0` antes del `lw $a0,gp` y `addu $s0` en delay del jal, y hoistea `lui D_503580` al delay del bltz.
- main 0x00222C30 objUVMove__14TrnKomono2TaskFv: nomatch. Casi igual; unica diferencia: el orig rellena el delay slot de `bc1t` con `lui $v1,0x3F99` (constante 1.2f) y yo emito `nop` (+4 B). Otras formas de la condicion no lo cambian.
- shpmod 0x009CC600 OrgSetDifficulty__12OriginalTaskFv: nomatch. Orden de tests del switch correcto (casos '4','1','2','3' en fuente), pero mwcc hoistea las constantes 0x31..0x34 a registros fuera del bucle interno y el orig las carga en delay slots; 264-272 B vs 248.
- trnmod 0x009EBDA0 trn_11_start_loop__12TrainingTaskFv: nomatch. Con bucles do-while unsigned da 248 B y solo cambia el registro del limite: orig usa `$at` (lui/ori/sltu $at) y rellena el delay del bnez con `lui $v0`; yo uso $v0/$v1 y nop.
- acmod 0x00A129D0 putDigitStr__14RankSampleTaskFffPCc: nomatch. 252 B, misma estructura (struct local en $sp+0x60); difiere el orden de materializacion de constantes y asignacion de registros ($a1=1.0f,$a2=0x3C656042,$a3=tex en orig); ~64 B distintos.
- acmod 0x00A12AD0 putDigitStr2__14RankSampleTaskFffPCc: nomatch. Idem putDigitStr (solo cambia la tabla D_00A1BA90).
- bs2mod 0x009C5100 new_Boss2__FP11ENEMY_TABLE: nomatch. Estructura de ramas y llamadas correcta (placement new 0x2400 + ctor Boss2Task con flag); diferencias de scheduling: orig pone `paddub t0` antes de `addiu a0,0x2400`, `paddub a2,s0` en delay del beqz, regs s1/s2 invertidos; 260 B vs 252 B.
- bs2mod 0x009D20F0 __dt__15TBoss2TransformFv: nomatch. No intentado a fondo: dtor con base virtual (vptr 0xACC, sub-objeto en 0xAD0, bucle de 30 func_1E5E50) que retorna this; mismo problema de epilogo que CCloth.
