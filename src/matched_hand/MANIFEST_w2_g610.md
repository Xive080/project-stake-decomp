# Grupo 610
- nomatch gamemod 0x00968540 ApproachPlayer_Asl__12EnZombieTask (0x7D4 B): maquina de estados con jump table de 6 casos, macros VU (vsqi/vlqd $vi13 push/pop de vf28-31), guardado de f20-f22 y ~10 llamadas; no se intento un match completo (fuera de presupuesto, m2c falla con VU y tabla de saltos).
- nomatch aomod 0x009E1B30 __ct__8ItemTask (0x7D8 B): ctor C++ con this guardado en 0x6C($sp) (sin optimizar localmente), switch en cadena de beq sobre s1 (0x3B..0x3F...) y varias tablas; no se intento un match completo (fuera de presupuesto).
