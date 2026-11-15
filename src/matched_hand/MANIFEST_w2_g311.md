# Manifest w2 g311
- gamemod 0x00952840 PreDisp__13EnVampireTaskFv: nomatch - FPU/float body matches (mula/madd, sqrt calls); difiere: delay slots (beqz rellena con move a0,s0 / li v0,3 en orig, nop en mio, +1 instr) y la llamada func_1C6C80 pasa arg oculto en $t9 (addu t9,v0,v1) que no se reproduce en C
- gamemod 0x0096D4C0 GameOverLoop__Fv: nomatch - casi (22 bytes): solo difiere la planificacion de args de func_217C30 (orig: ori a1, por a2, a3=-10, t0=0x40 en delay; mio reordena a3/t0/ori y pone a2 en delay) y orden de por s0/addiu s1 tras la llamada
- gamemod 0x0097DAE0 dispLifeUp__10ResultTaskFi: nomatch - asignacion de registros distinta (orig this=s4,i=s3,i*4=s2,s1=this+i*4,j=s0; mio otro), 412 vs 400 B
- main 0x001D3140 entryExec_Init__13ColliMgrClassFP11DATAENT_REQ: nomatch - estructura correcta (if mode==0 / switch 1..7, 4 arrays separados 502670/74/78/7C); difiere asignacion de registros (orig mode=a0,i=a2,size=v0,off=v1) y el codigo muerto v0=1;v0=-1 del camino state!=2
