# w2 grupo 397
- nomatch main 0x001C9A50 calcCamera__22CameraMgrInternalClassFv - estructura y 592 B iguales (C, 17 bytes distintos); unica diferencia: orden de `move $a0,$s2` antes de calcLookAt (el original lo pone tras `lw $a1,gp` y antes de `addiu $a2,$sp,0x40`; mi salida lo retrasa tras los swc1)
- nomatch main 0x00218D20 execCore__13EntryDatClassFi - switch de 31 entradas con tabla; mi salida 596 B vs 592: el original no repite `addiu $a0,$gp` en el bloque default/case0 (a0 sale solo del delay del beqz), ademas orden sll/addiu tras el lui de la tabla
- nomatch aomod 0x009EC150 st3bs01KnightBunkiCtrl__11Komono3TaskFv - no intentado a fondo (0x470 de pila, bucles con VU0 vsqi/vlqd, tiempo agotado)
- nomatch bs4mod 0x009CDA70 ClearBodyMove__6TBoss4Fi - prologo/VU0 (asm .word) igual; el switch (st 0..4) compila a 612 B vs 596: el original rellena el delay slot de cada beq con el `li` siguiente y mi salida deja nop
