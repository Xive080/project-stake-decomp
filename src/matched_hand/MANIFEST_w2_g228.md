# w2 g228 manifest
- main 0x00217090 init1st__13SoundMgrClassFv: nomatch - mismatch de scheduling: orig carga `lw $t0,g_iop` antes de lui/addiu a2 (mio despues) y en el cola `sll $a0,$a1,2` antes de `addiu $v1` + `lw $a1,g_iop` tras `lw $a0` (57 B distintos; mismos registros, bucle desenrollado x8 con punteros s/d)
- main 0x002253D0 put__8IraiNote: nomatch - 40 B: mov.s $f21/$f20 (params float) aparecen antes de los swc1 de la copia del vec en mi salida; en el bucle los paddub a0/a1/t0 salen tras addiu a3/mov.s f12/addiu t1 (orden de preparacion de args). Con asm .word vsqi/vlqd, c++.
- main 0x00225650 put_rcv__8IraiNote: nomatch - igual que put (mismas 40 B de diferencia de scheduling)
- shpmod 0x009CF170 putPageOnly__8ShopBook: nomatch - 39-41 B: mov.s $f20,$f12 va antes del ld en mi salida; en la llamada final orig carga &D_9D37A0 (lui/addiu a2) antes de lui 3f80/mtc1 y paddub a0 antes de addiu a1
