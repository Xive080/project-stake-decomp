# w2 g350 (sin matches)
- nomatch optmod 0x0093AC00 gconConfigurationP2__12CsOptionTaskFv: 472 B vs 492 B. Estructura (switch 0,1,2; vtable en 0x98) correcta, pero mwcc no llena los delay slots como el original (li a1 en delay de jal, move a0 en delay de beqz) y faltan 5 instrucciones.
- nomatch shpmod 0x009CC0C0 calcPrice__12OriginalTaskFiii: el bucle con if-chain da el tamano correcto (468 B) pero mwcc hoistea las constantes 0x18/0x19/0x1A y no duplica el lui de D_009D3560 como el original; 316 bytes distintos.
- nomatch main 0x001D27D0 testMantMove__6CClothFv: 480 B vs 476 B; registros s1..s6 coinciden en la rama >=320 (orden de declaracion j,off,r,dp,s,i), difiere el orden de calculo de frame-320 / lw 0x64 y la posicion de lwc1 0xA0($sp) antes del subu.
- nomatch main 0x00203650 init__11PalMgrClassFiii: 480 B vs 476 B; los bucles de relleno coinciden, difieren el orden lui/addiu de los globales y el bucle final (mwcc hoistea las constantes 1 y -1 en p14/p1C).
