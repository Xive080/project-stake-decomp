# w2 grupo 494
- main 0x0021CA90 ctrl__23KomonoTrnDishKowareTaskFv (936 B): nomatch. Con -lang c++ y `#pragma divbyzerocheck on` queda a 116 bytes de diferencia (mismo tamano): faltan el `lui $v0` de la cabeza del bucle 1 en el delay slot del bnez final, un `nop` al final del if (y<0) y del if (scale!=1), el `mov.s $f13,$f12` en el delay slot del bc1t, y el reparto f1/f2/f3 de las constantes 0.9/0.6/0.0.
- gamemod 0x00972B10 b4OtherDisp__7NpcTaskFv (940 B): nomatch. No intentada a fondo por presupuesto (VU0 sq/lq con asm .word, vec3 en pila, accesos gp-relativos).
