# w2 grupo 251
- match: bs2mod 0x009CF640 EmitFire__10TSwordFireFP11tagNLpoint3i (bs2mod_f_009CF640.cpp, lang c)
- match: gamemod 0x00932F70 boss6_hane_ctrl__17Boss6WindHaneTaskFv (gamemod_f_00932F70.cpp, lang c; var global lejana via extern array, gg[idx+1].s con struct de 0xD0 B)
- nomatch: gamemod 0x00937FA0 __ct__14BnCtrlTask4PreFP7BN4CPRM - ctor con base virtual (flag short en a1, vbase en this+0x64 via func_2197F0); mwcc original spillea `this` en 0x3C(sp) (frame 0x40) y recarga tras cada store; no reproducido (con volatile se acerca pero cambia reparto s0/s1 y el frame)
- nomatch: gamemod 0x00943640 new_ManySe__Fiiiiii - mismo patron (new + ctor con base virtual inlined, this spilleado en 0x6C(sp)); no intentado a fondo tras fallar el ctor
