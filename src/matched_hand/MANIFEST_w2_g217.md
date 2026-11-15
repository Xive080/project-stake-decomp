# w2 grupo 217
- match: aomod 0x009E29B0 ctrl__8ItemTask - aomod_f_009E29B0.cpp (-lang c; truco: switch(s){case 0x133: case 0x132: return;} y offset (int)g*208 + base para el orden del addu)
- nomatch: acmod 0x00A16560 Title2_Init - queda 12 B de diferencia, solo planificacion de delay slots: en el bucle (jal 2191B0) el original deja el addiu %lo(a0) en el delay y mio el dsra32; en jal 1A42C0 el original deja addiu a1 en el delay y mio el move a0,s0
- nomatch: aomod 0x00A02C70 doorClosedPut__11Komono2Task - contiene COP2/VU (vsqi/vlqd vf28-31 alrededor de jal 1B0808), no intentado por falta de forma de emitirlos desde C
- nomatch: bs2mod 0x009C6B00 StartWarpOut__9Boss2Task - 31 B; solo orden de delay slots/args: en jal new_WarpEff el original pone addiu t0,1 en el delay (y move a0,s0 antes del and), mio al reves; en bc1f antes de DisableCollision el original llena el delay con move a0,s0; en jal 217C30 el original emite lui/addiu a0 antes y addiu t0 en el delay
