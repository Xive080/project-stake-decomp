# groups_wow[26]
- nlDecMatrixPtr 0x001A4DA0: nomatch. Con -sdatathreshold 0 y locales int, 172 B pero el reparto de registros difiere (original: a en $a1 y v en $v1; mio: a en $v1 y v en $a2).
- nlDmaBeginMFifo 0x001A52F0: nomatch. Mejor intento 168 B vs 172 B; el original carga gA en $v1 y 1 en $v0 antes del bne, y toma $a2 para el valor de D_CTRL.
- nlPrtclCalcMatrix 0x001C5CC0: match (main_f_001C5CC0.cpp). Todo en asm inline de mwcc (VU0 macro: lqc2/vmulax...), compila con lang c.
- nlProjectScreen 0x001AC3A0: nomatch. 168 de 176 B iguales; solo cambia el orden de "move $a0,$s1" y "addiu $a1,$sp,0x30" alrededor del segundo jal (el original pone el addiu en el delay slot).
