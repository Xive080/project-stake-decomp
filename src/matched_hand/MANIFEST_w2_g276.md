# w2 g276
- bs3mod 009C69F0 ControlDispLife__9Boss3TaskFv: nomatch - todo igual salvo el clamp `if(f<0) f=0`: el original guarda $f1 (cero cargado con mtc1) con swc1, mwcc emite sw $zero; ademas el hueco de retardo del beqz tras `if(flags&8) s=60` queda nop en vez de addiu.
- bs6mod 009C6850 ControlDispLife__9Boss6TaskFv: nomatch - misma funcion que Boss3 (offsets +0x9C); mismos dos diffs.
- bs6mod 009C7BA0 setLightColor__9Boss6TaskFi: nomatch - original copia cada puntero de fila (addu $v1,$t0,$zero) y conserva n*36 en $a3; mi version usa otros registros y 332 B vs 352 B.
- gamemod 0093BA50 Ctrl_Fire__12EnVtxEffCtrlFP11ENETCVTXEFF: nomatch - contiene sq/lq COP2 (vsqi/vlqd vf28-31) de salvar/restaurar registros VU, no expresable desde C; no intentado.
