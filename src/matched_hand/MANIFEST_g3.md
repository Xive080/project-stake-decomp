# Grupo 3 (bs4mod)
- bs4mod 009C9290 InitFcv__6TBoss4Fv: nomatch. 18/19 insn iguales; el original emite `sw $zero,0x1e08` ANTES de `addiu $v1,$zero,-1` (mwcc lo hoistea un slot antes). Probadas permutaciones del orden de las ultimas sentencias (24 exhaustivas + 150 aleatorias), struct/float/locals/c++: sin exito.
- bs4mod 009CA390 DownDifficulty__6TBoss4Fv: match (`*(int*)p -= *(short*)q` con asignacion compuesta; orden lh/lw y subu correctos)
- bs4mod 009CCBF0 SeqCmdInit__6TBoss4FPPs: match (locals declarados arriba; indice `(t3<<1)+(int)a0` da addu v1,v1,a0)
- bs4mod 009CCC60 SeqCmdSetTable__6TBoss4Fs: match (idem)
- bs4mod 009CCCA0 SeqCmdPush__6TBoss4Fv: match (idem)
