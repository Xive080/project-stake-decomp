# groups_wow[24]
- nomatch main 0x001A4420 nlCopyMatrix - casi (8 B): orig pone `or $a0,$a1,$zero` en el delay slot del beqz $a1 y jal con nop; mi C lo deja en el delay del jal
- nomatch main 0x001AF710 nlExecVint - casi (27 B): orig deja `a0=0` hoisted en el delay del beq y el else solo hace jal FlushCache+nop; en mi C el a0=0 se duplica; ademas orden dsll32 a3 antes de addiu a1,0x800
- nomatch main 0x001A4E80 nlPushMatrix - casi (9 B): con struct global grande y `if (++G.a < G.b)` solo difiere la asignacion de registros (orig v0/v1, mio v1/a0) por la vida de r; las variantes que la arreglan cambian el layout
- nomatch main 0x001A77E0 nlArcSin - abs.s via extern "C" float __s_abs(float) (c++); orig coloca bc1t a la rama en rango con mul.s en el delay y sin recomputar; mi C usa bc1f o duplica mul.s
