# w2 g277 manifest
- nomatch gamemod 0x009499C0 TexRendInit__8CTexRendFUcUcUc: usa cvt.w.s inline ($f20 persistente, (int)256.0f); mwcc 2.4 emite llamada a helper para (int)float, no lo reproduje (asm{.word} no probado); resto (empaquetado de 64 bits con dsll32/or) casi igual, difiere asignacion de registros
- nomatch gamemod 0x0094A9A0 __dt__9TBlurLineFv: dtor C++ con regiones de excepcion (jal func_1C7140 + bucle infinito) y base CBlurLine; no intentado a fondo
- nomatch gamemod 0x00950E20 TaskCloseX0__FP9EnemyTask: 5 sentencias de bits con ternario ?1:0 (movz) reproducen todo salvo el delay slot del beq (orig: lui del array en el delay slot; mio: nop)
- nomatch hntmod 0x009CA210 initFontModels__10HFMojiUchiFv: cuerpo identico salvo el prologo: orig = sq s0; move s3,a0; lui v1; move s0,0; addiu s1; mio = lui antes de sq s0 y move s0 tras addiu (16 bytes distintos)
