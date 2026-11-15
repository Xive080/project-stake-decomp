# WOW group 3
- match 001AAA50 nlObjPutSetFadeColorBase (struct de 3 floats global)
- nomatch 001ABAA0 nlPrintSetOpaqueMode: mwcc emite addiu v1,1 tras beqz con nop en el delay slot (+1 instruccion); probados if/else, ternario, goto
- match 001ADA10 nlInitSprite
- nomatch 001A5A40 nlDofSetScale: el constante 16.0f cae en $f1 en vez de $f0 (mtc1/mul.s con registros distintos); probadas varias ordenaciones
- match 001A7B10 nlCeil
- nomatch 001AD670 nlsndGetPackInfo: solo difiere el orden addiu/sll (addiu v0 antes de sll en el nuestro)
