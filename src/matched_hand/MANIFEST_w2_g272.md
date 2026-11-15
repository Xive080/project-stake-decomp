# Manifest w2 g272 (ningun match)
- nomatch gamemod 0x00975650 lnks_st6sc04p1_Job_Hand__7NpcTask: estructura casi completa (VU0 como .word); difiere en planificacion: orig carga this->1CDC en $t0 (yo $v0), beqz sobre $v0 con move en delay slot, y el lui del simbolo D_4A13E0 va en el delay del beqz del `if(p)?*p`; ~114 B distintos.
- nomatch gamemod 0x00979460 CtrlPost__12TSparkPrtcls: el original usa cvt.w.s inline (float->int) sin helper; mwcc en C emite llamada; con asm{cvt.w.s} no reproduce lwc1 desde pila ni el entrelazado con sll; bucles ok en lo demas.
- nomatch main 0x001CE720 coatMatSet__9CClothMgr: casi (26 B): difiere solo orden de sw $t2,0x184 / sw 0x188 respecto a addiu $a0 (gp/sp) y el delay slot de initOneskin (addiu $a2,$sp,0xA0 en delay en orig).
- nomatch main 0x001FA640 motSupplement__12BodyMgrClass: cuerpo equivalente; el cvt.s.w del arg b esta mas tarde en orig (tras los sw) y el orig hoista move $a0/$a1/$a2 antes de las divisiones (ptr en $a2 en vez de $a1).
