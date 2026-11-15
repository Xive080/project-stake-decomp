# w2 g52
match bs5mod 009CD6D0 Attack_sphere__9TBoss5IceFv - lang c++
match bs5mod 009CD860 Attack_tagger__9TBoss5IceFv - lang c++
match gamemod 0094DFE0 GetMojiCodeNo__FPCc
match gamemod 0094A500 Colli__9CBlurLineFv
match gamemod 009757B0 lnks_st6sc04p1_Job_Hand00__7NpcTaskFv (h->v+=1.0f; if(!(h->v<42.0f)))
match gamemod 00978F70 updateColor__18CDistBallParticlesFv
match hntmod 009CA370 GetMojiCodeNo2__10HFMojiUchiFPCc
nomatch bs5mod 009CAD00 TurnPos__6TBoss5FP11tagNLpoint3i - el original guarda vf28-31 con COP2 (vsqi/vlqd) alrededor de la llamada; no reproducible desde C
nomatch gamemod 0095E820 TurnPos__12EnZombieTaskFP11tagNLpoint3i - igual: save/restore COP2 vf28-31
nomatch bs6mod 009D1780 CtrlPre__16TBoss6AfterImageFv - mtc1 $zero,$f0 se emite antes (0x04) en vez de tras el lui/ori de 0.02f (0x18); resto igual
nomatch gamemod 009427B0 Ctrl__8EnEtcSndFv - addiu $t0,0x40 se emite antes de los dos ceros de a2/a3 (orden 0x20-0x28)
nomatch gamemod 00942F00 OrgPlWeaponDamageGet__Fc - lh del global 0x500F14 sale tras lui/mtc1 de 1.0f (orig: lh antes); resto igual
