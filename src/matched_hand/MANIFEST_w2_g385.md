# Manifest w2 grupo 385
- nomatch main 0x001D9270 initPlant02__9FcvEffectFv: estructura de if/rangos y bucle iguales; difieren el orden move s3,a0 / li a1,0x1E al inicio, un slti $at muerto en la cabeza del bucle (el original no lo tiene) y la copia final de 3 floats (el original carga la direccion con lui+addiu y hace 3 lwc1 seguidos; el mio lui $at por cada float).
- nomatch main 0x001D9E40 initSt4Plant02__9FcvEffectFv: misma forma que initPlant02 (otras constantes); mismas diferencias.
- nomatch main 0x00227550 __ct__11TrnMojiUchiFv: switch(lb) con 5 casos coincide en cuerpo; solo difiere el relleno de delay slots (el original mete el lui del destino en el slot de cada beq; mio pone nop, +20 B) y el orden sw 0x1018 / li 0x80.
- nomatch bs4mod 0x009CD840 SetBodyMove__6TBoss4Fi: coincide todo el cuerpo (asm { .word } para vsqi/vlqd) salvo el relleno de delay slots de la cadena de beq del switch (el original mete el addiu $v0,N siguiente en el slot; mio nop, +16 B).
