# w2 g469
- nomatch bs5mod 0x009CCA10 PrePut__9TBoss5IceFv: borrador C++ de 844 B vs 840 B; difiere el bool (flags&8)/(flags&2) (orig: a0=1; movz a0,zero,v1 con flags en a1; mio: resultado en v1 y flags en a0), el delay slot de bnez mode (orig copia lui %hi(D_515F30)), y la planificacion de addiu $t0,0x40 antes del jal (orig en delay slot).
- nomatch main 0x0021EEF0 indoorBoxCtrlPost__18KomonoTrnRigidTaskFv: no igualado (vector math VU inline con vsqi/vlqd, bucle de 4 colisiones, new de KomonoTrnCrosetKowareTask; sin borrador que compile al mismo tamano).
