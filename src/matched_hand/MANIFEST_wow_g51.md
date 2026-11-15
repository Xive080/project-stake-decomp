# groups_wow[51]
- nlPushPerspective @ 0x001AC9B0 (main): nomatch - usa COP2/VU0 (vmove vf24..27 -> vf28..31) y llamadas a func_001AFD54 con globales fuera de sdata (struct/array grande, lui+swc1 directo); no intentado a fondo, el borrador no llego a cubrir ni la parte COP2.
- nlTransLocalMem @ 0x001A7290 (main): nomatch - estructura reproducida (440 B = 440 B), 117 bytes distintos: delay slot de beqz $s0 (lui $v1,0x7000 hoisteado en el original), asignacion de registros (ch<<59 en $a2, k<<32 en $a0 reutilizando $v1) y orden de loads de s2/s3; probable paquete GIF/DMA con structs/bitfields.
