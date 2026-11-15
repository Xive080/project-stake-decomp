# w2 g478 (sin matches)
- nomatch hntmod 0x009C93D0 loop__17HuntFileMovieTaskFv: mejor borrador a 75 B distintos (misma longitud 876). Faltan: beql vs beqz+delay en el test de estado, orden del memset (mov a1 vs addiu a2 en delay), orden de carga p10/p4 al rellenar MVI, orden a3/a2 en el indice D_009CCAA0[g2-D_009CB284], add.s f1,f0 vs f0,f1 al final.
- nomatch shpmod 0x009C5280 new_OrgRequestFigure__Fv: la copia de struct 0x44 B usa campos escalares/float directos y pares de shorts via punteros addiu; no consegui reproducir esa mezcla (mejor intento 427 B distintos, 856 vs 876 B).
