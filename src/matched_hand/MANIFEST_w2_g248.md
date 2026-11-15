# w2 grupo 248 (sin matches)
- main 001EF6B0 __ct__10PadActTaskFiiiii: nomatch - ctor con base virtual; orig guarda `this` en 0x7C($sp) y reutiliza a1 en s5 (frame 0x80); mi version (this volatile) da frame 0x70, falta el s5 (copia de a1) y el orden/scheduling; ~151 bytes distintos
- main 001FEAB0 loadPutMat__15OneSkinMgrClassFP10MotObjTaskP10ONESKIN_DB1: nomatch - 10 bytes distintos: orig hace lh de tabla 0x1F29860 (cte) antes de lw 8(v0) (mio al reves, 0x70/0x74) y `addu a0,a0,s2` en vez de `addu a0,s2,a0` (0xF0)
- acmod 00A19490 dispLifePtclCalcVelX__18TutorialSampleTaskFfff: nomatch - 12 bytes distintos: orden del prologo, orig addiu s1,s2,s0 y despues mov.s f20,f12; mio mov.s f20 antes de addiu s2/s0 (vsqi/vlqd como asm .word ya correctos)
- aomod 009FB360 st2Hunsui__11Komono2TaskFv: nomatch - orig rellena el delay slot del bgtz con lui v0,0x3C23 (primer instr del bloque); mio deja nop (tamano 320 vs 316 B)
