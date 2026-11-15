# w2 g415
- gamemod 0x0094D190 PrePut__17TBsickleShutsugenFv: nomatch - no intentado a fondo (bucle desenrollado mula.s/madd.s con vec*matriz, MorphShape2); sin borrador valido
- optmod 0x00939C80 adjustment__12CsOptionTaskFv: nomatch - no intentado a fondo (tabla de saltos de 6 casos, llamadas virtuales vtable+0x98, sh a globales 0x502924/6)
- trnmod 0x009E7CE0 time_change__FUi: nomatch - cuerpo reconstruido (descomposicion en digitos, 4 rangos 30000/3000/500, tabla D_009F4510) pero mwcc rellena el delay slot del bnez con el sltiu 0x1f4 y salta la copia; mi C lo duplica (+8 B, 624 vs 648 B)
- gamemod 0x0094AE10 PrePut__9TBlurLineFv: nomatch - no intentado (652 B, grande, FPU/VU)
