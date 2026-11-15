# WOW grupo 23
- nlsndSeqRequest @ 0x001AD270 (main): nomatch. Casi igual (17 B); orden de registros: orig acumula la direccion base en $t0 con "sll $t1,$t1,3 / addu $t0,$t0,$t1" tras el lb; mine carga seqIdx ($gp) antes del sra y usa $t1 para la base.
- nlspr_set_texload_packet @ 0x001AE800 (main): nomatch. 12 B de diferencia: tipo unsigned __int128 + QS externs; mine pone lhu antes del lq (orig lq, lhu) y el lui de D_260DC0 tras ext/addiu.
- nlDofSetTextureConv @ 0x001A5AE0 (main): nomatch. Mismo tamano, 57 B de diferencia: orden de lh de los globales gp y addiu $v0,$gp antes del addiu $sp.
- ObjPutSetAlphaForce__Fif @ 0x00214F20 (main): nomatch (c++). 37 B: orig hace "ori $v1,0xFFFF; and $a1,$v0,$v1" tras sq/prologue y pasa bank en $a1; mine usa andi $a0.
