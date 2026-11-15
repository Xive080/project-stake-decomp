# groups_wow[27]
- match 0x001AAB20 nlObjPutScaleFadeColor -> main_f_001AAB20.cpp (lang c; externs struct{float;int[3]} volatile)
- nomatch 0x001B1970 nlGraphSetLABEL - ultima diff: orden de registros/planificacion en la construccion del 64-bit (dsll32 a1,a0 antes de lui 0x5100; ori 0x8001 despues); mio usa lui a1 primero
- nomatch 0x001B1820 nlGraphSetFBA - original tiene if/else con bnez/b (s0=a0?1:0) que mwcc convierte en movz en mi version, mas la misma diferencia 64-bit que LABEL
- nomatch 0x00214E60 ObjPutModifyParam__Fi... - original hace ori 0xFFFF + and tras sra 16 (no andi) y orden de prologo distinto (paddub de args tras la mascara); no reproducido
