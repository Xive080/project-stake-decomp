# Grupo 233
- main 00200570 postMove__6CChainFv: match (hand_check OK, C)
- main 002120C0 dispLifePtclPut__10PlayerTaskFv: match (hand_check OK, C; vsqi/vlqd como asm .word)
- main 0021A880 entryBank_STAT_04__11TexMgrClassFP11DATAENT_REQ: nomatch - mejor 300 B vs 296 B: en orig el bnez inicial lleva `lui $v0,%hi(D_4A2060)` en el delay slot (mio nop) y `lw $v0,-0x205c($at)` va antes de `lw $a1,4($s0)` (mio despues)
- main 0021AB30 synch__14VibrationClassFv: nomatch - asignacion de registros distinta (orig this=$s2, puntero pad=$s1; mio al reves) y la condicion st==5||3||0 compila con bnez+nop en vez de beqz/b del orig; 304 B vs 296 B
