# w2 g80
nomatch trnmod 009EB450 trn_07_start_loop__12TrainingTaskFv - el original guarda vf28-31 con COP2 (vsqi/vlqd) alrededor de las llamadas; no reproducible desde C; el resto (3 llamadas + 0.0f) compila igual
nomatch acmod 00A13D20 sprPutTaskEd__14RankSprPutTaskFv - el original rellena el delay slot de bc1t con el lui de 0.05f (108 B vs 112 B de mi version, sobra un nop); probados if/else, goto, return
match bs2mod 009C7EB0 BodyInit__9Boss2TaskFv - switch con return en cada case (case 0x12 antes de 0x13)
nomatch bs2mod 009CF420 EmitFireLocal__10TSwordFireFv - solo difiere el move a0,s0: el original lo pone en el delay del blez y deja nop tras el jal; mio al reves (probados C y c++)
nomatch bs4mod 009D1CC0 StartAttack__9TBoss4IwaFv - solo difiere el orden move s0,a0 / addiu a1,-1 alrededor del primer jal (el original deja el li en el delay slot)
nomatch bs6mod 009CA250 GetPathParamCT__9Boss6TaskFifP4ANPO - locales v[6]/b/a dan las direcciones correctas; difiere el orden move a3,s0 / addiu t1 en el delay del jal
match bs6mod 009CC070 SetTargetID__FPScPSc - switch con return en cada case (case 1 antes de 2)
match gamemod 00931B10 __dt__15ChapterDispTaskFv
match gamemod 009337D0 new_TyakudanLauncherCtrlTask__Fv
nomatch gamemod 00950570 PartsChangeChk__Fi - casi: solo orden sll/addiu gp (arr[i]) y registros v1/a0; ternario ?1:0 reproduce el movz
match gamemod 00956F50 Disp__9ArmorTaskFv
nomatch main 001CAB20 setFrameSpd__22CameraMgrInternalClassFi - estructura igual en c++ (miembro); el original carga G (gp-0x7338) tarde, justo antes del addu; mio lo sube al principio
