# w2 g265
- nomatch aomod 0x009EA090 ctrlPost__10KomonoTaskFv - estructura y tamano (336 B) correctos con bool via (f&m)?1:0 en -lang c++; difieren asignacion de registros (bool en v1 vs a0) y orden de andi/addiu antes de movz, y el delay slot de beqz s0 (a1=0xA vs a0=s0)
- nomatch aomod 0x009FBBA0 st2GPika__11Komono2TaskFv - rango (lo<=f && f<hi) como valor bool: el orden bc1f/bc1t y los saltos b L_a/L_b del objetivo no salen (mejor 336 B con 78 B distintos usando "if(lo>f) return 0; if(f<hi) return 1; return 0;")
- nomatch aomod 0x009FC6A0 st2Sc09Door__11Komono2TaskFv - 344 B vs 336: mwcc no rellena el delay slot de bc1t con addiu v0,1 ni sube lui hi(D_515F30) al delay de bgtz
- nomatch bs2mod 0x009CE470 add__19CSwordFireParticlesFP11tagNLpoint3if - mismo tamano (336 B), cvt.w.s via asm{}; solo difiere el orden de planificacion de lwc1/cvt/mfc1 del empaquetado de color (106 B distintos)
