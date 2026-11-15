# Grupo 18 (build/workitems.json)

- main 00228510 ResetCount__11TrnMojiUchiFv: nomatch. Dos stores (sb 0 @+0x101c, sw 1 @+0xc). mwcc emite `li $v1,1` antes del sb; el objetivo pone sb primero. Probados ~25 variantes (orden, volatile, struct, c++, locales, comas): ninguna cambia el orden.
- main 002C7580 __sinit_global.cc: nomatch. Dos `sw $zero` + dos `lui/addiu/sw` de direcciones; mwcc hoistea `lui $v1` del segundo par al delay del primero, el objetivo no. Probadas variantes C y clases C++ con ctor/vptr (permutaciones de orden): no reproducen la secuencia.
- optmod 0092B130 JvsConnect_Loop__Fv: match (src/matched_hand/optmod_f_0092B130.cpp, desde f_0092B130_r.c, -lang c).
- optmod 00935E70 lifeDefault__12CsOptionTaskFv: match (src/matched_hand/optmod_f_00935E70.cpp; arrays con indices 1 y 2 de la misma base, no simbolos separados; verificado en c y c++).
- optmod 0093B2E0 CopySysCfgBak__Fv: nomatch. El objetivo no es tail-call (frame + jal). En -lang c++ con prototipo tipado se obtiene el frame, pero el orden difiere: objetivo `lui; addiu a0; addiu sp; lui; ext ra; addiu a1`, mio `... lui; addiu a1; ext ra`.
