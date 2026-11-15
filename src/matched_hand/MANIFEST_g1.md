# Grupo 1 - resultados

- acmod 00A16160 TitleFadeInPrep__Fv: nomatch. Con -lang c++ da marco de pila + jal (en c emite j de cola) y 92 bytes, pero `lw $a0,gp` se hoistea al inicio; el original lo deja justo antes del jal (tras `lui $v0,0x50`). Probados: temporal local, return, volatile en la global gp, tipo de la global gp (unsigned/puntero/long), array unico, struct, arrays sin tamano, puntero base, direcciones literales (esto si impide el hoist pero da ori en vez de addiu y distinta longitud).
- acmod 00A161C0 TitleFadeInStart__Fv: nomatch. Misma causa (hoist de `lw $a0,gp` sobre los stores a globales; el original lo tiene tras el store a 0x503858 y antes del de 28). No probado por separado: misma estructura que 00A16230 + llamada a 00A16160.
- acmod 00A16230 TitleFadeOutStart__Fv: nomatch. Idem; el original coloca el lw tras el 3er store y antes de `li 28`. Mismas variantes sin exito.
- acmod 00A162A0 TitleFadeNon__Fv: nomatch. Idem que 00A16160.
- aomod 009E23A0 setAddObj__8ItemTaskFii: match (aomod_f_009E23A0.cpp; verificado con -lang c++ -O4,p). Clave: clase con miembros `int obj[4]; int val[4]; int n;` en vez de aritmetica de punteros (el compilador canonicalizaba el addu a0+idx en vez de idx+a0).
