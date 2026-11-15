# w2 g41 manifest
match bs2mod 009CE3A0 __ct__19CSwordFireParticlesFv - c++, bs2mod_f_009CE3A0.cpp
nomatch bs3mod 009CBE70 SetAngle3DForce__10TBoss3BombFv - mwcc emits move s0,a0 before the 3 lwc1 f12-f14 loads; orig loads them from a0 first (tried locals, C++ inline helper, pointer arg)
nomatch bs5mod 009CB5A0 InitBodyAttachedParts__6TBoss5Fv - orig compares 0x21 first then 0x20 and call falls through into the 0x20 exit; every switch/if/goto form gives 0x20 first or an extra epilogue (44-64 B vs 60)
match bs6mod 009D15C0 oskDispFunc__13TBoss6XShadowFii - c, bs6mod_f_009D15C0.cpp
match bs6mod 009D1600 oskDispFunc__17TBoss6XShadowWingFii - c, bs6mod_f_009D1600.cpp
match gamemod 0093EEC0 Ctrl3_Pre__13EnEtcThrowObjFv - c++, inline int chk(){return (fl&M)?1:0;}
match gamemod 0094F880 new_EnEtc4__FP11ENEMY_TABLE - c, switch(b){case 0: ...; default: break;}
match gamemod 0094FC20 PatnInit__FP8PATNSTATP7PATNTBL - c, returns int s->p
nomatch gamemod 00951040 ScLRChk__FP9MvObjTask - orig fills delay slot of bc1t with addiu v0,1 then addiu v0,-1; mine hoists v0=1 above mul.s or emits a diamond (64 B vs 56 B)
nomatch gamemod 0097B3C0 pauseEquip__13PauseMenuTask - store scheduling: orig sw 0x60 before addiu v1,4 and sw 0x74 after lui; mine addiu v1,4 first (all statement permutations tried, 17 bytes differ)
match main 001CE960 __ct__6CClothFv - c++, vt at 0x6C
nomatch main 001CEB70 setWeightTbl2__6CClothFPcii - only 2 instructions swapped: orig lui,sll t0,a2,4,addiu; mine lui,addiu,sll
