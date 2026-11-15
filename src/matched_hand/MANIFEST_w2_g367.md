# MANIFEST w2 g367
- trnmod 0x009EDFB0 init__12CTrn05KomonoFif: nomatch. Cuerpo correcto, 508 B iguales; solo 14 bytes difieren: el prologo ordena mov.s $f20,$f12 antes de las copias de a1/a0 (orig: s1=a1, v0=-1, s2=a0, beq con mov.s en el delay slot).
- acmod 0x00A195D0 dispLifePtclBorn__18TutorialSampleTaskFfff: nomatch. Mismo tamano 512 B; difiere la planificacion del prologo (orig: lui antes de los mov.s de f12/f13/f14, addiu $a0 en el delay slot del jal) y el orden de operandos mul.s/cvt en las constantes.
- aomod 0x009EBEB0 st2NakaDoorCtrlPost__11Komono3TaskFv: nomatch. Con switch(st) case0/case1 y flag con ternario queda 516 B vs 512: el orig rellena el delay slot del beqz con addiu -9 y deja addiu $t0,0x40 en el delay del jal; mio no.
- bs6mod 0x009CACF0 SetCircleMove__9Boss6TaskFi: nomatch. 516-520 B vs 512: el orig rellena el delay slot del bnez con addiu $v0,$v1,-0x8000 (if d>=0x8000 d-=0x10000) y ordena lb/lui de las tablas distinto.
