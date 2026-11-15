# Grupo 0 (acmod) - resultados

- acmod 00A0FB70 Adver2_Loop__Fv: match (acmod_f_00A0FB70.cpp; verificado con -lang c -O4,p; en -lang c++ difiere solo en slti $v1/$at)
- acmod 00A10630 getStartPtid__12DemoMgrClassFv: match (acmod_f_00A10630.cpp; c y c++). Clave: `*(short*)(tab + a0[1]*20)` en vez de t0+(t0<<2)<<2 (el compilador canonicalizaba el orden del addu)
- acmod 00A10660 getDemoNo__12DemoMgrClassFv: match (acmod_f_00A10660.cpp; c y c++), igual que 00A10630
- acmod 00A14000 RankFadeOutStart__Fv: nomatch. Con -lang c++ da el marco de pila y jal (en c emite j de cola), pero `lw $a0,gp` se hoistea al inicio; el original lo tiene tras el store a 0x503858 y antes del store de 28. Probados: orden de sentencias, struct, puntero base, volatile, asignacion encadenada
- acmod 00A155D0 Logo_Loop__Fv: match (acmod_f_00A155D0.cpp; verificado con -lang c -O4,p; en c++ difiere en slti)
