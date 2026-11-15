# groups_wow.json[38]
- nlPrintLoadTexture @ 0x001AB570 (main): nomatch. Mejor intento 20 B distintos (extern struct LI + short x,y). Diferencia: en la 1a llamada a sceGsSetDefLoadImage mwcc emite addiu t2,8 antes de los zeros t0/t1 (objetivo: despues); en el bucle el addiu a0 (&D_307C50) sale antes de dsra32 t1 en vez de despues.
- nlObjPutInit @ 0x001A9870 (main): nomatch. Mejor intento 16 B distintos (struct extern S en 0x306300 + gp ints; c y c++). Diferencia: prologo, el delay slot del jal sceDmaGetChan lo ocupa "move s0,a1" en vez de "addiu a0,1" (y orden de move s1/s0).
