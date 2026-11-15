# WOW grupo 29

- nlSetZBound @ 0x001AC870 (main): nomatch. Con if/switch en distintos ordenes solo cae el tramo inicial; difiere el layout de la cadena de comparaciones 0x3A/0x32/0x31 (el bloque 0x3A/0x32 va al final en el objetivo) y el tamano (204 vs 196 B).
- nlaCheckCreditEnough @ 0x001C78F0 (main): nomatch. Mismo tamano (204 B) pero el planificador ordena distinto el prologo (lui/sll/addiu de D_3086D0) y los segundos accesos globales; ultima diferencia en +0x0C (lui vs sq s0 ordenados).
- nlinnerSin @ 0x001A7FF0 (main): libreria. Usa cvt.w.s en linea (mwcc llama a helper), c.lt.s, nops de hazard y sin frame: estilo gcc.
- nlDofSetRangeNF @ 0x001A58D0 (main): nomatch. 192 de 204 B coinciden; solo difiere el segundo bucle: el objetivo hace mtc1 antes de cargar el puntero B (lw $v1 gp) y el swc1 f14 despues de los li; el mio carga B antes.
