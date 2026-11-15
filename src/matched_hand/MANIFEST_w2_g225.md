# w2 g225
- bs4mod 0x009CA9C0 DispPartsXX__6TBoss4FP7_BODYPT: match (lang c) -> src/matched_hand/bs4mod_f_009CA9C0.cpp
- bs4mod 0x009CB3E0 HitMarkEff2__6TBoss4FUiUi: nomatch - 9 instrucciones distintas (-lang c++, vsqi/vlqd via asm .word): orden de planificacion del prologue (sll/sq s0 y paddub s2,a1 mas tarde que en el original, swc1 x / lwc1 y / paddub intercambiados) y el addiu a0 vs lw a0 resueltos; falta solo el orden
- bs5mod 0x009C9120 HitMarkEff2__6TBoss5FUiUi: nomatch - codigo identico a bs4; mismas diferencias de planificacion del prologue (9 instrucciones)
- bs6mod 0x009C9940 MotSupSet2__9Boss6TaskFiii: nomatch - orden de evaluacion de args: el original carga la direccion de D_4A13E0 (lui) justo antes del jal (addiu en delay slot) y calcula tbl primero; ademas lw via move v1,a0 en el segundo bloque de stores
