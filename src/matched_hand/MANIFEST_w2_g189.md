# w2 g189
- gamemod 0x0093D1E0 new_EnEtcAttach__FP4ANPOUi: nomatch - cuerpo/registros/orden de llamadas OK (placement new C++, 260 B); solo difiere el delay slot del beqz tras el alloc (orig: move a2,s1 hoisteado y li a1,1 en el delay del jal ct; mio: nop y li a1 primero)
- gamemod 0x0096D3B0 GameOverInit2__Fv: nomatch - falta el layout del dispatch (tests 2,0,1; orig: beq v1,1 con lui $at en delay y default 'b L424' con lh en delay; mio coloca el cuerpo 1 en linea y hoistea lh en su b)
- gamemod 0x0096ED50 new_LinePointTask__Fiffff: match (-lang c++) -> src/matched_hand/gamemod_f_0096ED50.cpp
- gamemod 0x00973820 faceAnimForOrgIrai2__7NpcTaskFv: nomatch - 3 instrucciones distintas: solo orden de prologue (orig sq $s0 antes de lui $v1; mio lui antes de sq s0); el resto de bytes igual (c++)
