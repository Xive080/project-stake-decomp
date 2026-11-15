# w2 g67 manifest
match   main 0x001E1E90 entryExec_SeekEndWait__13EnVtxMgrClassFP11DATAENT_REQ - g_b volatile (c++)
nomatch main 0x001E4B80 SETEVNO__13EventCtrlTaskFv - mine materializa lui/addiu de la tabla D_1FC2000 y recarga distinto; 23 vs 22 instr, orden de lb/sll y registros difieren
match   main 0x001E5DD0 entryFaniData__16FaceAnimMgrClassFP11DATAENT_REQ (c++)
match   main 0x001E61C0 entryFaMotData__16FaceAnimMgrClassFP11DATAENT_REQ (c++)
nomatch main 0x001F51A0 loadWait__10McSaveTask - orig materializa lui v0+addiu de D_26E620 antes de lw 8(v0); mine pliega a lui at + lw (instr 7..21 difieren)
nomatch main 0x002001B0 addVel__6CChainF11tagNLpoint3 - solo planificacion: orig carga f0 de 8(a1) antes del addiu sp y pone addiu sp en delay del jr; mine intercala distinto
nomatch main 0x00201C20 entryExec_STAT_02__15OverlayMgrClassFP11DATAENT_REQ - delay slot del jal updateEntryStat: orig mueve a0,a1 y pone addiu a2,2 en el slot; mine pone a2=2 antes (3 instr permutadas)
match   main 0x00201C80 entryExec__15OverlayMgrClassFP11DATAENT_REQ (c++)
match   main 0x00203390 ctrl_pos__13NoGameHitTaskFv (c++)
match   optmod 0x00933B90 postModeCtrl__12CsOptionTaskFv (c++)
nomatch optmod 0x009384A0 chgConfigBitR__Fi - mine rehace el andi del siguiente test tras el ori (25 vs 21 instr); orig lo reutiliza del delay slot
nomatch shpmod 0x009C56D0 __ct__18TOrgNowLoadingDispFv - orig guarda this en 0x1c($sp) (estilo no optimizado), ningun -O probado coincide
