# w2 g459
- main 0x001E6E80 setFrm__7CFcurveFf: nomatch - clamp frm emite `sw $zero` en vez de `swc1 $f0` (no hallada forma C); cuerpo de los 3 canales: mwcc no llena el delay slot del beq con el sll (ref: sll en slot) y asigna v1/a1 distinto en 5*i; ultima version 804 B pero 449 B distintos
- gamemod 0x009342F0 Ctrl_Pos__9EnEffTask: libreria - estilo gcc (frame con $fp, sq/lq, movz, tabla de saltos); no mwcc
