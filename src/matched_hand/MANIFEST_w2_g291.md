# w2 grupo 291
- main 001CC590 getCameraPath__15CamPathMgrClassFifP4ANPOP4ANPOPiPf: nomatch - necesita cvt.w.s inline (float->int) que mwcc resuelve con helper; ademas el orden de carga de los globales difiere (lui/lh antes de mov.s)
- main 001DD980 initBoss5HensinSibuki__9FcvEffectFv: nomatch - bucle casi igual; el original no repite addiu a1,s0,0x9F7 al inicio del cuerpo (lo deja solo en el delay del bnez) y mueve move s2,a0 antes de addiu a1,0x47; 12 B de diferencia
- main 001E1D10 entryExec_Init__13EnVtxMgrClassFP11DATAENT_REQ: nomatch - el original conserva stores muertos (li v0,1; li v0,-1) en la rama state!=0 y no logro reproducirlos; mwcc los elimina (obj 376 B vs 372 B)
- optmod 0093B850 setPanelsInst__5CMenuFiPCsi: nomatch - estructura y llamada virtual (slot 0x20) idénticas; solo difiere la asignacion de registros (orig pp=s0,p=s6,flag=s7; mio flag=s0,pp=s6,p=s7), 118 B distintos tras probar permutaciones de declaraciones
