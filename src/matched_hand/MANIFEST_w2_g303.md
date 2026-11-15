# Manifest w2 grupo 303
- gamemod 0x0094F060 PreDisp__13EnEtc4ObjTaskFv: match (C, gamemod_f_0094F060.cpp)
- gamemod 0x0094F550 PreDisp__14EnEtc4Obj2TaskFv: match (C, mismo cuerpo, gamemod_f_0094F550.cpp)
- shpmod 0x009CECB0 ctrl__8ShopBookFv: nomatch - mejor intento 392 B vs 384 B (switch con casos en orden 0,1,2,3); mwcc rellena el delay slot de beq/b con addiu $a0,$gp (hoist de &gFlags) y de addiu $v0,1 que el original deja en nop; con constantes (i40=1/3) mide 384 B pero cambia registros ($a0 vs $v1)
- gamemod 0x00949C60 TexRendDisp__8CTexRendFf: nomatch - (int)(127.9f*f) inline cvt.w.s no emitible en C (mwcc llama helper, +jal); ademas orden de lbu/hoist de los sd del paquete difiere
