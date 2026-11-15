# Manifest w2 g285

- main 0x0020B840 shapeAnimVampFace__10PeopleTaskFiP13PPL_FANI_DATA: nomatch. Mejor intento (-lang c++): 17 bytes distintos. Quedan: orden de los stores de args[] (addiu 1 se adelanta a sw $zero), bc1fl (likely) vs bc1f en el else, y mul.s $f0,$f0,$f1 vs $f1,$f0 (arreglable con spd *= -1.0f).
- gamemod 0x00932600 __ct__11HitmarkTaskFi11tagNLpoint3: nomatch. El original guarda `this` en 0x4C($sp) y la copia de tagNLpoint3 en 0x50($sp) (region de excepciones), con bucle de ctor de array inline sin helper; no reproducido (frame 0x60 vs 0x50).
- main 0x002235D0 trn05Life__14TrnKomono2TaskFv: nomatch. Casi: solo 8 bytes, en la segunda llamada a calcDynamicsMotion4 el original pone `paddub $a2,$zero,$zero` antes del jal y `cvt.s.w $f13,$f0` en el delay slot; el compilador intercambia ambas.
- trnmod 0x009EDD70 __ct__15CTrnKomonoBase2Fv: nomatch. Estructura if/else y stores correctos, pero 372 B vs 364 B: orden de `lui` del vtable, lui $at, y el `move $a0,$v0` en el delay de beqz no se reproducen.
