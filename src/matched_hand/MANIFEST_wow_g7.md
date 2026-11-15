# wow g7
- nlSetFogNF @ 001A6500: match (c)
- nlPrtclSetSprUV @ 001C5C80: match (c)
- nlObjPutCategoryEntry @ 001A82E0: match (c)
- nlLightDir @ 001A69C0: nomatch - todo igual salvo que el addiu $a0,$v0,0x50 va en el delay slot del j (tras swc1 z); mwcc pone el swc1 z
- nlRandom @ 001A7F10: nomatch - mwcc pone addiu $sp antes de mtc1/mul; el original deja mtc1,nop,mul,jr,addiu
- nlsndBankNoteOff @ 001AD230: nomatch - estructura igual; difiere la asignacion de registros (orig idx en $a2, ptr $a1, const 2 en $v1, por v0 tras ello)
