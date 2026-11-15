# w2 g591
- nomatch | bs2mod 0x009D0300 new_SonicWave__FP9Boss2Task (0x628) | contiene VU inline (vsqi x4), llamadas a func_1AFC00/1C91A0, macros de pad inlinadas; no intentado a fondo, sin borrador que compile
- nomatch | gamemod 0x00938B50 __ct__9EnEtcTaskFP11ENEMY_TABLE (0x634) | `this` se derrama a 0x3C($sp) (frame 0x40, no 0x30), parametro oculto short in-charge en $a1 y ET* en $a2, switch con jump table de 9 casos y macros de pad inlinadas; borrador parcial da frame distinto y 1564 bytes distintos
