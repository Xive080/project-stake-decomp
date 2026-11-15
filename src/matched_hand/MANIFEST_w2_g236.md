# w2 grupo 236
- nomatch | main 0x00214020 entryBankObj_STAT_02__12PolyMgrClassFv | c++; 304 vs 300 B: mwcc hoista las direcciones 0x9143BC/DC/E0 con lui+ori en registros (el original usa lui $at en cada acceso), lw gp de la bandera va tras el lh y no antes del lw a1,8(a1), y addu s0 con operandos invertidos
- nomatch | trnmod 0x009EB220 trn_03__12TrainingTaskFv | c++; mismo tamano (300 B), solo planificacion: en las dos llamadas el original deja el ultimo argumento (addiu a3 / t0) en el delay slot y el sw v0,0x28(sp) antes de los moves; mio sube addiu a1/a3/t0 antes del sw
- match | trnmod 0x009EEEA0 trn_06_start_loop__12TrainingTaskFv | c++; vsqi/vlqd como asm .word; bucles do-while, float z0=136.0f local previo: trnmod_f_009EEEA0.cpp
- match | bs2mod 0x009D0150 CtrlPut__10TSonicWaveFv | c++; vsqi/vlqd como asm .word: bs2mod_f_009D0150.cpp
