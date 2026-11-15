# w2 g513
- gamemod 0x0093D2F0 Ctrl_Pre__13EnEtcThrowObjFv: nomatch - funcion de 1016 B con frame $fp, booleanos via "addiu 1 + movz" (flag&mask como int antes de bnez) y codigo muerto (jal func_1C7140 + b self); primer borrador compila a 452 B vs 1016 y difiere desde la primera instruccion (frame 0x70 con $fp vs 0x20).
- aomod 0x009EE710 nutsCtrl__11Komono3TaskFv: nomatch - 1020 B con vsqi/vlqd VU0 (necesitan asm .word) y comparaciones float anidadas; no se llego a intentar por presupuesto.
