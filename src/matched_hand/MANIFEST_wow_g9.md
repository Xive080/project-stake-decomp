# groups_wow[9]
- match main 0x001AD620 nlsndPackFree (lang c) - main_f_001AD620.cpp
- nomatch main 0x001A6C20 nlLightDiffuse - estructura OK (struct 0xD0, campos 0x20), solo difiere el scheduling: orig emite lwc1 $f0,0($a1) tras lui/addiu, mio lo hoistea antes del sll
- nomatch main 0x001A6C70 nlLightSpecular - igual que nlLightDiffuse (campos 0x30)
- nomatch main 0x001A7790 nlArcCos - orig usa abs.s $f1,$f12 (no hay intrinseco fabs en mwcc: fabsf llama, ternario da neg.s); ademas orig usa bc1t con rama de ret 0 primero y nlArcSin devuelve int
