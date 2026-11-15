# w2 grupo 106 - resultados (0 match, 12 nomatch)
- trnmod 0x009EDBE0 __dt__15TrainingObjTaskFv: nomatch - cuerpo y tamano correctos salvo que el orig rellena el delay slot de beqz con el lui (hi de D_2C7D90) y el addiu queda despues; mwcc deja nop (136 B vs 132 B) o hoistea lui+addiu y mete el addiu en el delay (5 B distintos con `void *t=D_2C7D90;` previo)
- trnmod 0x009EE510 __dt__18Trn05KomonoMgrTaskFv: nomatch - igual que el anterior: 132 B, 5 B distintos (lui del vtbl base en delay slot del beqz s0 en el orig; en el mio el lui va antes del beqz)
- acmod 0x00A10B60 Ranking_Loop__Fv: nomatch - 136 B igual; el orig prepara a1 (lui/ori 0x400001), a2, a3, t0 en ese orden antes del jal func_217C30 (metodo de SoundMgr, this=D_515F30 via lui); mwcc adelanta los li a3/t0 antes del ori (16 B distintos)
- acmod 0x00A16BF0 fadeOut__10Title2TaskFv: nomatch - el orig carga g_6F20 y el lb de 0x502905 antes de calcular this=D_515F30 (que va al final); mwcc evalua D_515F30 primero y recoloca sq/li iniciales (140 B vs 136 B)
- bs2mod 0x009C6A70 ControlSound__9Boss2TaskFv: nomatch - con switch(id){case 0x11D:} da el mismo flujo; unica diferencia: el orig pone el lui de 0xE0114 en el delay slot del bc1t (140 B vs 136 B, 47 B distintos por el desplazamiento)
- bs2mod 0x009CAEB0 StartSwordBlur__9Boss2TaskFi: nomatch - no intentado (tiempo; struct local de 10 palabras en stack + parametro, llama func_9380E0)
- bs2mod 0x009CE3E0 init__19CSwordFireParticlesFiffiiP15CColorGradation: nomatch - con todos los params como int y CP::init(w,0x20,p2,p4,p5) 136 B y solo 16 B distintos: orden de moves (el orig deja li a2,0x20 en el delay slot del jal y move s0,t0 antes; el mio al reves)
- bs2mod 0x009CE780 __dt__19CSwordFireParticlesFv: nomatch - frame con $fp y camino EH inalcanzable (func_1C7140 sobre fp+0x40, bucle b .); no reproducido (mismo caso que otros __dt de CParticles ya documentados)
- bs2mod 0x009D0BB0 __dt__16CFcvTRSParticlesFv: nomatch - identico al anterior (frame fp/EH)
- bs2mod 0x009D2940 CtrlPost__15TBoss2TransformFv: nomatch - logica y layout correctos (v+=dv; if (v>lim) v=lim-0.01f; ...), 144 B vs 136 B: el orig pone el lui de 0.01f en el delay slot del bc1t
- bs3mod 0x009C9850 TracePathParam__9Boss3TaskFv: nomatch - difiere el orden de moves tras el jal GetPathParam y el orig rellena el beqz con el addiu -0x201 (140 B vs 136 B)
- bs4mod 0x009C95D0 ControlCamera__6TBoss4Fv: nomatch - el orig rellena delay slots de los beq del switch con el lui de 195.0f y salta a target+4; mwcc deja nops (92 B distintos)

Patron comun: en 6 de las 12 el orig tiene un lui/addiu hoisteado al delay slot de una rama que mwcc no replica con ningun reordenamiento de fuente probado (temporales, ternarios, switch, nested if).
