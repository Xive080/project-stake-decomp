# groups_wow[41]
- nlCallBackPutEntry @ 0x001A8D80 (main): nomatch. Estructura correcta, pero el asm usa cvt.w.s inline (float->int sin helper) y mwcc emite jal a helper para (int)/(unsigned)x; sin asm .word no cae. Probable codigo no-mwcc o con inline asm.
- nlsndInit @ 0x001ACF00 (main): nomatch. Tamano igual (308 B), 24 bytes distintos: orden de planificacion del incremento del contador en los dos bucles de relleno de -1 desenrollados x8 (orig: addiu a1 tras el sb 6($a2); en el segundo bucle addiu a2 justo antes del ultimo sw 0x1C).
