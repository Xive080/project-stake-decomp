# w2 g267
- gamemod 0x00951540 EN_TmpShadowPutNoMot__FP9EnemyTaskff: nomatch - usa vsqi/vlqd (guardado vf28-31 vía vi13) alrededor de la llamada; no reproducible en C sin asm inline; no intentado mas.
- gamemod 0x0097C930 DispSpriteDigit__Fiiffffii: nomatch - casi (57 bytes de diff): cuerpo y bucle correctos (zero&1 local, px=x+step*n); difieren solo la planificacion del prologue (mtc1 a2 / mov.s f21,f15 antes de cvt.s.w) y que el sw 0xAC($sp) (flg=0x200) va antes de addiu a0/a1 en el original, en el mio va en el delay slot del jal.
- gamemod 0x00980320 __ct__12TStage5WaterFi: nomatch - ctor con base virtual; original guarda 'this' en 0x3C($sp) (frame 0x40, reloads), mwcc -O4,p lo deja en registro (frame 0x30); no se logro reproducir el spill.
- gamemod 0x009808E0 __ct__13TStage5Water2Fi: nomatch - igual que Water (mismo patron, otras constantes).
