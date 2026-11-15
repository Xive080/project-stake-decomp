# groups_wow[35]
- match main 0x001A6730 nlFogInit - src/matched_hand/main_f_001A6730.cpp (lang c; globals via struct grande para evitar $gp; nlSetLayerFog(char*,float,float) con float z local)
- nomatch main 0x001B1130 nlRendtxCreateEnv - ultima diferencia: en el else (i14<0) mwcc original hoistea `lui $at` en el delay slot del bltz y mi version deja nop y emite lui dentro del else (+4 B); resto igual con bitfields B{v:9} y g306140[] extern.
