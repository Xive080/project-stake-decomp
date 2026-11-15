# Manifest w2 g172 (build/groups_all.json[172])

- acmod 0x00A18F00 dispCartridgePut__18TutorialSampleTaskFv: nomatch - 16 bytes; a1=1 se emite antes de a0 (ori) y queda el ori en el delay slot (orig: ori a0, jal, addiu a1 en delay); resto igual
- aomod 0x009ED9E0 broochCtrl__11Komono3TaskFv: nomatch - solo 2 instrucciones: orig `move s0,0` antes del `b` y `addiu s2,lo(D_A09B50)` en el delay; el compilador las intercambia (probadas todas las permutaciones de orden de init)
- bs2mod 0x009C6970 ControlOutline__9Boss2TaskFv: nomatch - 1 instruccion: `swc1 $f2,0x2130($a0)` (cero reutilizado de f2) vs mi `sw $zero,0x2130($a0)`
- bs2mod 0x009CEEC0 CtrlPre__10TSwordFireFv: nomatch - no intentada (presupuesto agotado en las demas)
- bs3mod 0x009C7340 DispPartsX__9Boss3TaskFP7_BODYPT: nomatch - estructura (switch case 2/default, globals via lui $at, movz) correcta; difiere el relleno de delay slots (lui $at en delay de bc1t/bnez en el orig, nop en el mio, 12 B de mas)
- bs3mod 0x009CC9D0 CtrlPre_Linear__10TBoss3BombFv: match - src/matched_hand/bs3mod_f_009CC9D0.cpp (lang: c++)
- bs4mod 0x009CBBA0 actDead__6TBoss4Fv: nomatch - rama estado 1: orig rellena delay de `bne` con `addiu v0,2` y hace `sb v0,gb1` antes de `lw gi1`; el mio usa v1 y carga gi1 antes
- bs4mod 0x009CD230 MotSupSet__6TBoss4Fiii: nomatch - 4 B de mas: nop tras `bne a0,v1` (orig mete `move a0,s2` en el delay) y `addiu a1,1` antes del jal GetHandMot (orig en el delay)
- bs6mod 0x009CC0E0 SetLocalTarget__FScScP11tagNLpoint3: nomatch - no intentada (mula.s/msub.s, presupuesto agotado)
- bs6mod 0x009D12C0 CtrlPre__13TBoss6XShadowFv: nomatch - no intentada (presupuesto agotado)
- gamemod 0x00936170 Enemy_Set_WaitPosBuff__FP9EnemyTaskP11WaitPosTask: nomatch - 244 B pero registros de flags (a1 vs a0) y orden de carga de gply/e->pos distintos
- gamemod 0x00939FD0 VtxSubFlgSet__FPUi: nomatch - bucles con goto dan mismo tamano; el orig no pliega `addiu t0,8; sw 0(t0)` (yo genero sw 8(t0)) y el orden move t0/addiu a2 difiere
