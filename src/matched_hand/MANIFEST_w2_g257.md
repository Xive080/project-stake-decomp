# Manifest w2 grupo 257 (sin matches)

- nomatch trnmod 0x009ECB60 trn_free1__Fi - switch 0xC..0x10 con llamadas a func_2192D0/func_219650 (D_5161E0): cuerpo e instrucciones iguales, pero el orig rellena los delay slots de los beq/beql con el 'lui $v0' del bloque destino (el destino salta el lui) y mwcc deja nop (340 B vs 324 B); switch/if-chain/default/tipos probados.
- nomatch acmod 0x00A10A10 Ranking_Init__Fv - mismo patron: switch de *(char*)0x502905 (6,5,4,3) con lui $v0 duplicado en delay slot de cada beq; mio deja nop (340 B vs 328 B). Prologo, stores $gp y resto coinciden.
- nomatch bs2mod 0x009CC9F0 __dt__9TBoss2EffFv - dtor con EH (frame $fp, jal 1C7140 muerto); plantilla agotada por otros grupos, no reproducida.
- nomatch bs3mod 0x009CC270 CtrlPre_Target3D__10TBoss3BombFv - estructura reproducida (324 B vs 328 B) pero el cvt.w.s inline (.word 0x46000024 + mfc1) sale como llamada a helper en mwcc; ademas swc1 $f20 / mov s1 en el prologo y mov.s $f20 tras 1AF940 se planifican en orden distinto.
