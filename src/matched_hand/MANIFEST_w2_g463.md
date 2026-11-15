# w2 g463
- nomatch bs2mod 0x009D1470 new_SonicWaveEffHahen__FP4ANPO (824 B): prologo guarda vf28-vf31 con macros VU0 (vsqi/vlqd) alrededor de 0x170 de frame; sin intrinsecos no reproducible en C; no intentado a fondo.
- nomatch bs4mod 0x009D2280 __ct__15TBoss4HensinEffFv (824 B): ctor con base virtual; el original vuelca this en 0x5C($sp) y lo recarga en cada uso (no lo logre con -O0/-O1/-O4); mejor intento 704 B vs 824 B, difiere desde el prologo (frame -0x50 vs -0x60).
