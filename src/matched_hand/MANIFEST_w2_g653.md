# w2 g653
- nomatch bs4mod 0x009C4880 __ct__6TBoss4FP11ENEMY_TABLE (2728 B): ctor C++ enorme (~680 instr) con ctores inline de miembros (func_1E6C10 en bucles), 2x new inline (func_1A1E30) con inits de campo, switch por tipo y `this` derramado en 0x5C($sp) en cada acceso; no se llego a un candidato que compilara a la misma longitud. Sin intento verificado con hand_check (sin OK).
