# w2 g518
- nomatch main 0x0020CCE0 __ct__10ErsPplTaskFP10PeopleTask (0x414): ctor con herencia multiple; el original mantiene `this` spillado en 0x7C($sp) y recarga en cada acceso (lw $vX,0x7C($sp)), no reproducido; no se llego a probar un borrador completo.
- nomatch bs5mod 0x009CCD60 Put__9TBoss5IceFv (0x420): prefijo hasta 0x00C0 coincide (asm .word para vsqi/vlqd). Difiere el relleno de delay slots en las cadenas de comparacion del switch (orig: beq a0,v1,T con addiu v1,N siguiente en el delay; mwcc da nop) y el orden/layout (cuerpo case 0 antes que 1-3); objeto 1076-1088 B vs 1056 B.
