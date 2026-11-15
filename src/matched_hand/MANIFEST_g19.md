# Grupo 19 (byte-match a mano)

- trnmod 009EC490 (trn_12_init__12TrainingTaskFv): match -> src/matched_hand/trnmod_f_009EC490.cpp (la tabla es Cell[N][3] de 4 bytes: g[t0][g2800[t0]].v * 50)
- trnmod 009EC590 (trn_boss__12TrainingTaskFv): nomatch. El cuerpo coincide salvo el relleno de delay slots: el original rellena los dos beqz con lui $at / addiu $v1,1 del bloque siguiente; mwcc con if/&&/goto/early-return deja nop (+8 bytes).
- shpmod 009CDC50 (OrgFadeOutStart__Fv): nomatch. El original deja `lw $a0,gp(8DC0)` tras los stores (justo antes del jal); mwcc lo sube al principio. Probado volatile, struct, prototipos, tipos del global gp; volatile en todo impide el CSE de la direccion.
- shpmod 009CDCC0 (OrgFadeNon__Fv): nomatch, mismo motivo (lw gp subido).
- shpmod 009CDD20 (OrgFade__Fv): nomatch, mismo motivo.
