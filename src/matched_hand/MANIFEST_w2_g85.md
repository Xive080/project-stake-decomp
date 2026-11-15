# groups_all[85] - manifest (w2_g85)

- main 0x00219220 freeBankSpr__13EntryDatClassFi: match (main_f_00219220.cpp)
- main 0x002191B0 entryBankSpr__13EntryDatClassFi: match (main_f_002191B0.cpp)
- main 0x00201330 StartOverLap__15OverLapCtrlTaskFi: nomatch - solo difiere el orden de `sw $a1,0x30($sp)` y `addiu $v0,$zero,-1` (mwcc hoistea el li antes del sw)
- main 0x002179E0 packFree__13SoundMgrClassFi: nomatch - el original rellena el delay slot de bltz con `addiu $a0,$sp,0x30` y pone `paddub a0` antes del jal de nlsndGetPackInfo; mi version deja nop
- main 0x00217BC0 voiceRequestImm__13SoundMgrClassFii: nomatch - con `if(id!=0x800001){...}else Stop` casi igual; el original carga `lw $a0,gadx` tras el `lh $a2` (yo lo coloco antes del addu)
- optmod 0x0092B8C0 __dt__10CCsoptItemFv: nomatch - no probado en profundidad (frame con $fp y bucle `b .`, estilo gcc/EH; probable libreria o C++ con EH)
- optmod 0x0092C1E0 __ct__19CCompositeCsoptItemFsfffi: nomatch - 2 instrucciones: el `addiu $v1,$v1,8` va tras el sw 0x100 en el original (yo lo pongo antes); con i unsigned cuadra el orden pero sltiu en vez de slti
- optmod 0x0093B270 memoryCardSave__12CsOptionTaskFv: nomatch - switch con fallthrough case1->case2 y acceso `*(int*)((char*)D+8)` casi iguales; solo difiere el orden lw $a1,8($v0) / lw $a0,0($s0)
- orgmod 0x00A10BF0 OrgPlWeaponDamageGet_core__Fc: nomatch - solo difiere el delay slot del `bnez` final (original lleva `lui $v0,0x3f00` en el delay; yo nop)
- shpmod 0x009CCB60 new_DogKeyTask__Ff: nomatch - registros y llamadas OK; difiere el relleno de delay slots tras jal func_1A4100 (original: mov.s $f12 en delay de beqz y addiu $a1 en delay del jal)
- acmod 0x00A0FC30 loop__10Adver2TaskFv: nomatch - el original usa `beql $a0,$zero` con lui en el delay; yo genero bnez+nop
- acmod 0x00A10690 __dt__12DemoCtrlTaskFv: nomatch - C con punteros casi; difiere el orden de carga de D_2C9E4C (antes del lw del vbase) y delay slot de beqz $a0
