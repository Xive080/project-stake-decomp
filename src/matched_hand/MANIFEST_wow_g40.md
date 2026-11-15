# WOW grupo 40
- nlObjPutLoadTextureOndemand @ 0x001AA8C0 (main): nomatch - mismo tamano (292 B); ultimas diferencias: orden de `addiu $s0` vs `paddub $s4` en prologo, el `sra $s2` queda tras el `b` de entrada en vez de antes, y el switch emite beq 1 antes que beq 2 (orig: beq 2 primero, luego beq 1).
- nlFastInvertMatrix @ 0x001A44C0 (main): nomatch - mismo tamano (300 B); prologo y llamadas coinciden; difiere la asignacion de registros FP (orig x=$f8,y=$f7,z=$f9 con cargas intercaladas; mio usa $f9-$f11 y carga antes).
