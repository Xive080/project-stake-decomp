# WOW grupo 36
- main 0x001A4BD0 nlMirrorDouble (268 B): match (src/matched_hand/main_f_001A4BD0.cpp, lang c). hand_check OK.
- main 0x001A9490 nlObjPutSortEntry (264 B): nomatch. Registros y estructura coinciden; quedan 14 bytes: el planificador de mwcc coloca `addiu i,i,8` antes del sw 0x3c(p) del ultimo par del desenrollado (orig: despues), y `addiu j,j,1` antes del ultimo move del swap src/dst (orig: despues).
