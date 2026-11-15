# w2 grupo 63

- main 0x001CE450 ctrlOsage__9CClothMgrFP6MOPRTS: match (lang c; switch(id){case 0x47:...} en vez de if)
- main 0x001E2D70 ET1P__13EventCtrlTaskFv: match (lang c; g_s[] sin tamano para forzar lui $at; condicion != invertida)
- main 0x001E2DD0 ET2P__13EventCtrlTaskFv: match (lang c)
- main 0x001E33A0 SNDONSK__13EventCtrlTaskFv: match (lang c)
- gamemod 0x0094EDA0 DispJ__10JimakuTaskFv: match (lang c++; en c el compilador hace tail call)
- gamemod 0x0094EE00 DispP__10JimakuTaskFv: match (lang c++)
- gamemod 0x0095E440 AtcPlFlgClear__12EnZombieTaskFv: nomatch - cuerpo y movz ok; el original rellena los delay slots con la 1a instruccion del fallthrough (sll tras beq, lui tras beqz), mi compilacion deja nop
- gamemod 0x0095F870 H_AppEnAdrBufClear__12EnZombieTaskFv: nomatch - mismo problema de delay slot (slti en bltz, addiu -0x401 en beqz)
- gamemod 0x00978560 put__10CParticlesFv: nomatch - mismo problema (lui $at en slot de beqz, addiu -0x4001 en slot)
- gamemod 0x009785C0 putEntry__10CParticlesFv: nomatch - igual que put (solo cambia el jal destino)
- gamemod 0x00978810 initFcv__16CFcvTRSParticlesFiPfPf: nomatch - estructura igual; difiere asignacion v0/v1 (target: mult->v1 antes del lw->v0; mio lw primero o mult->v0)
- gamemod 0x00979A50 CtrlPost__14TSnowParticlesFv: nomatch - casi: difieren orden addu (v1,v1,a2 vs a2,v1) y lui 0xbd08 en slot de bc1f
