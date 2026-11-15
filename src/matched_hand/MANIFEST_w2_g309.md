# Grupo 309 (w2) - sin matches
- nomatch main 0x00214200 entryBankObj_STAT_05__12PolyMgrClassFv: con flags -O4,p -sdatathreshold 0 queda a 4 bytes de tamano (400 vs 396); difiere la asignacion de registros s0-s4 (orig n=s1, arr=s2, obj=s3, comb=s4, texadr=s0) y el orden de carga de gCnt/src->n.
- nomatch main 0x00226730 __ct__16ClearRankingTaskFv: `this` volatil en pila + -sdatathreshold 0 igualan prologo y mismo tamano (396 B); difiere solo la division: el original conserva el chequeo de cero (bnez/div/break) dentro del if(divisor) y recarga `this` antes de mflo; mwcc lo elimina en mis variantes.
- nomatch aomod 0x00A04620 advGunCartPut__11Komono2Task: usa vsqi/vlqd VU0 (push/pop de matriz) y constante 64-bit, no probado (requiere asm inline).
- nomatch bs5mod 0x009CC880 __dt__9TBoss5IceFv: dtor con herencia multiple/bases embebidas (offsets 0x160,0x180,0x290,0x2A0), layout no reconstruido en el tiempo disponible.
