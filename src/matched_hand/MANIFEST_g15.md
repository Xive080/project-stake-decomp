# Grupo 15 - byte-match a mano (mwcps2-2.4-001213, -O4,p, relocaciones enmascaradas)
Causa comun de los 5 nomatch: el cuerpo (sra/ori/and/sll, lui+addiu de gA, lw, test 0x80000000, lui+addiu de gB, indexado x12, jal, lw delay) coincide instruccion a instruccion; solo difiere el orden del prologo. Original: `lui $v1,hi; addiu $sp,-0x10; addiu $v1,lo; sq $ra`. mwcc emite `lui $v1,hi; addiu $v1,lo; addiu $sp,-0x10; sq $ra`. Dos arrays globales distintos (flags en 0x501430, ptrs en 0x501434, stride 16), obj = ptrs[i].objs[h&0xFFFF] stride 12. Probadas ~20 variantes (struct/char*/array 2D, indice int/unsigned/short, early return, temporales, hoisting de puntero, c y c++, flags -O3/-O4,s/-g/-inline/-sdatathreshold). Con direccion literal sale `lui $at` (no sirve). Mismo patron que otros nomatch de "scheduler" (g12).
- nomatch main 00214A00 PutPolyMat__Fi (-> nlObjPut): solo difiere orden addiu $sp / addiu lo
- nomatch main 00214A70 PutPolyMatF__Fi (-> nlObjPutForce): idem
- nomatch main 00214AE0 PutPolyMatT__Fif (-> nlObjPutTrnsl): idem
- nomatch main 00214B50 PutPolyMatCE__Fii (-> nlObjPutCategoryEntry): idem (hay que declarar el 2o parametro int para usar $a2/$a3)
- nomatch main 00214BC0 SetAlphaPoly__Fif (-> nlObjPutSetAlphaForce): idem
