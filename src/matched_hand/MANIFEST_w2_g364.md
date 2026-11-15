# Manifiesto w2 g364 (4 funciones, ninguna byte-match)

- nomatch gamemod 0x00973620 faceAnimForOrgIrai__7NpcTask: estructura if/switch 3,2,1 y frame 0x60 ya coinciden (copia V9 por lq/sq, out[4] en sp+0x50); difiere el orden lui $v1 / move $s0,$a0 en el prologo y el despacho del switch (el original rellena el delay slot de cada beq con el siguiente addiu; mwcc deja nop).
- nomatch main 0x001C9D90 getJob__22CameraMgrInternalClass: orden de casos del switch (0x40,0x30,0x13,0x12,0x11,0x10) y copias V3 correctas; difiere la asignacion de registros (original mantiene offset id*0x240 en $a3 y j en $a2, i en $t5, e en $t4; mio usa otros) tras el prologo.
- nomatch main 0x001CBE10 entryExec_STAT_00__15CamPathMgrClass: semantica reconstruida pero globales en direccion absoluta (lui $at) y los tres retornos -1 separados no reproducidos; difiere desde la 3a instruccion tras el prologo.
- nomatch main 0x00200800 initPos__6COsage: contiene vsqi/vlqd (guardado inline de vf28-31 alrededor de llamadas) no reproducible desde C; no se intento.
