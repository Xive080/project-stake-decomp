# Grupo 10 (main)
- main 001CEB70 setWeightTbl2__6CClothFPcii: nomatch. Difiere: el original emite `sll t0,a2,4` antes del `addiu v1,v1,sym` (y usa t0); mwcc siempre pone addiu antes del sll. Probadas ~20 variantes (orden, structs, arrays 2D, c++, punteros, unsigned).
- main 001CEBB0 setTbl2__6CClothFPci: nomatch. Mismo problema que 001CEB70 (sll antes de addiu del simbolo).
- main 001D2FA0 entryExec_STAT_02__13ClVtxMgrClassFv: nomatch. Todo igual salvo que el original pone `li v0,-1` antes de `lw a1,8(a0)`; mwcc pone el lw primero. Probadas structs/2D/c++/variable de retorno.
- main 001D30F0 init__13ColliMgrClassFv: match (main_f_001D30F0.cpp, tabla 2D int[][4]).
- main 001D3720 ReadCfgGameBuffer__Fv: nomatch. El original pone `sq ra` (ext) antes de `addiu a1` del 1er jal; mwcc lo pone despues. Probadas variantes de args/arrays/retorno.
