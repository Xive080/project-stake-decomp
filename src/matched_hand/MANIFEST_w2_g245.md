# w2 grupo 245
- main 0x001F0990 PushLight__13LightCtrlTaskFv: nomatch - copia campo a campo OK, pero mwcc no rellena el delay slot del bnez tras slti (orig: addiu v1,3 en el slot; mio: nop y 8 bytes mas)
- orgmod 0x00A0FB50 putNum__6McTaskFifff: match (orgmod_f_00A0FB50.cpp)
- aomod 0x009DF170 bornItem__11CKomonoBaseF11tagNLpoint3iiii: nomatch - mwcc fusiona el indice 2i con el puntero de stride 8 (orig mantiene s1=2i aparte con (s1+1)*4+sp; 300 B vs 312 B)
- bs2mod 0x009CBC30 __dt__13CBoss2WarpEffFv: nomatch - no intentado a fondo: dtor de array con tablas de excepciones EH (fp, bucles muertos)
