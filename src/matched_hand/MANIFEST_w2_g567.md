# w2 g567
- nomatch aomod 0x009E77B0 setKomParam__17KomonoTumiageTaskFifffP11tagNLpoint3f: casi; frame 0x5F0, registros s y salvados OK; difieren la asignacion de registros float de los getPos (orig A=f24,f25,f20 B=f26,f27,f21 C=f28,f22,f23; mio f26,f20,f21...) y el scheduling del prologo/mov.s de args (tamano 1368 vs 1360)
- nomatch bs6mod 0x009CF4E0 __ct__13TBoss6XB4MaskFP9Boss6Taskii: this spilled a 0x5C($sp) en todo el cuerpo (codigo tipo -O0, no -O4,p), con sq/lq de $vf28-31 (vsqi/vlqd) inline; no abordable con hand_check -O4,p
