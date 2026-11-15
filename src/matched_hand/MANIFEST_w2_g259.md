# w2 g259 manifest
- nomatch bs6mod 0x009CF390 new_TBoss6XBullet__FP9Boss6Taskii: estructura y ramas ok (332 vs 328 B); difiere el scheduling: swc1 0x48($sp) va en el delay slot del primer bne en el original, y sb 0x31/li v0,1 en otro orden.
- nomatch gamemod 0x00946BB0 loop__16TFireDustControlFv: 328 B iguales, solo 17 bytes distintos: en los dos ctor el original emite addiu a1,1 antes y a2=&this+off en el delay slot del jal (el mio al reves), y addu a1,a0,a2 vs a2,a0.
- nomatch gamemod 0x00973FC0 jmpTblSet__7NpcTaskFv: el switch 2/1/0 genera nop en el delay slot de beq 2 (original lo rellena con li 1); con if-chain/goto cambia el layout; sin resolver.
- nomatch gamemod 0x0097AC70 printYesNoMenu__13PauseMenuTaskFv: 328 B, 18 bytes distintos: en el original addiu a0,&struct se emite antes de los swc1 y el word del segundo bloque va en a2; el mio lo programa mas tarde/en a0.
