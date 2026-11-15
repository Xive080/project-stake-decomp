# Manifest w2 grupo 126 (build/groups_all.json[126])

- match     bs6mod 0x009CD570 SetFallParam__10TBoss6XBatFv -> bs6mod_f_009CD570.cpp (lang c, hand_check OK)
- nomatch   acmod  0x00A17CF0 __dt__16Title2CameraTaskFv: casi; solo difiere el delay slot de `beqz $a1` / `beqz $a0` (original rellena con lui de D_2C7820 y addiu a0, mwcc genera nop); 2 palabras de diferencia de longitud
- nomatch   bs2mod 0x009C9FE0 Branch__9Boss2TaskFv: misma longitud (164 B) con tabla gp-relativa `extern signed char D[8]`; difiere la asignacion de registros (orig k=$v1, gp-addr=$v0, cur=$a2; mio k=$v0, gp=$v1) y el orden de addu
- nomatch   bs3mod 0x009C5B40 ControlTransform__9Boss3TaskFv: casi; difieren `addu $v1,$v1,$a3` (operandos al reves) y el lui 1.0f del delay slot de bc1f (mwcc no lo hoistea)
- nomatch   bs3mod 0x009C5CD0 B3InterDivAngF__Fiif: usa cvt.w.s inline (mwcc C emite helper); requiere asm .word y control de registros FP; no intentado a fondo
- nomatch   bs4mod 0x009D0050 __dt__6TBoss4Fv: casi (164 B iguales); difiere solo el delay slot tras `beqz fl` ($v0=$s1 en el original, addiu $a0 hoisteado en el mio) y offsets de bc/beqz asociados
- nomatch   bs5mod 0x009C6710 GetStrength__6TBoss5Fi: casi (164 B); solo difiere el orden del `lw $v1,0x1F6C($s0)` (original lo coloca tras lui/addiu de la tabla; mwcc lo sube)
- nomatch   bs5mod 0x009C7ED0 prtsDispFunc__6TBoss5FP7_BODYPT: switch 0x21/0x20 con layout distinto (orig no duplica `$a0=$s1` en el bloque del case); resto del cuerpo coincide
- nomatch   bs5mod 0x009CB4F0 DispBodyAttachedParts__6TBoss5Fv: misma causa que prtsDispFunc (bloque switch duplica move de $a0); asm .word para vsqi/vlqd coincide
- nomatch   bs6mod 0x009C55F0 B6InterDivAngF__Fiif: igual que B3InterDivAng (cvt.w.s inline), no intentado
- nomatch   gamemod 0x0096D0B0 GameChgGameOver__Fv: 168 vs 164 B; el original rellena delay slots (lui D_515F30, addiu $v0,0xB) desde el bloque destino y mwcc genera nop
- nomatch   gamemod 0x0096DCD0 __dt__16GmOverCameraTaskFv: mismo patron que Title2CameraTask dtor (delay slot de beqz $a1/$a0)
