# w2 g24
match gamemod 0x00945520 putEntry__6CPrismFf (lang c++)
match gamemod 0x0094D4B0 PostPut__17TBsickleShutsugenFv (lang c++)
match gamemod 0x00979430 CtrlPut__12TSparkPrtclsFv (llamada virtual, lang c++)
nomatch gamemod 0x0097B0C0 pauseRetryRetry__13PauseMenuTaskFP13PauseMenuTask - solo difiere el orden de prologo: orig sq ra antes de li v0,1; mio li antes de sq
match main 0x0020D230 LastCtrl__10ErsPplTaskFv (lang c++)
nomatch main 0x001D4880 getCreditData__11CreditClassFi - mejor variante: difiere solo el registro del sll (v1 en vez de v0) en 2 instrucciones
nomatch main 0x001F33B0 get__13PauseMgrClassFv - orig llena el delay slot del beqz con li 6 y deja nop tras b; mio al reves
nomatch main 0x0021B3D0 chkColli__25TrnKomonoTumiageColliTaskFv - mejor variante: temporal en a0/v1 en vez de v0/v1 (3 instrucciones)
match optmod 0x0092C080 getColli__11CCsoptPanelFPfPf (lang c++)
match aomod 0x009E2EA0 initPos__9CBoxPointFfff (lang c++)
match bs2mod 0x009C7740 InitLife__9Boss2TaskFs (lang c++)
match bs2mod 0x009C9E80 SeqCmdPop__9Boss2TaskFv (lang c++)
