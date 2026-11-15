# Manifest w2 g294 (sin matches; no se crean .cpp)
- main 0x0020B150 changeVampire__10PeopleTaskFv: nomatch - casi: difiere orden de carga a0/a1 en changeExec/newExec (orig lw a1,8(v0) antes de lw a0,0x1D70), orden de lw 0x1DB0 vs lui tabla en motSupplement/keepAwaySpeed, y delay slot del bne final (nop en el mio).
- main 0x0020B6C0 shapeAnimParaHand__10PeopleTaskFiP13PPL_FANI_DATA: nomatch - 19 B distintos: orig mueve r a $a1 con 'bc1fl' (move a1,zero en delay), el mio usa $a2 y bc1f; orden de sw/addiu al rellenar el array local (sw zero antes de addiu v0,2).
- shpmod 0x009C4A90 new_OriginalTask__FP11ENEMY_TABLE: nomatch - orig rellena delay slots (lui $v1 tras beqz del switch, addiu $a1,1 tras beqz del if(p)) que mwcc no rellena en mi version; ademas reg a=$s1/c=$s0 invertidos.
- shpmod 0x009C6F70 shop_exit__12OriginalTaskFv: nomatch - ShopScriptDisp: orig 'move a0,s0' antes del jal y 'addiu a1,0x3B' en delay; el mio al reves, y falta de relleno de delay en el switch (extra nop).
