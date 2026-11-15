# w2 g330 (4 funciones)
- nomatch shpmod 0x009C4FE0 OrgRequestScript__Fv: switch de 11 casos (orden de fuente inverso) casi igual; difiere solo en que mwcc deja el `addiu $a0` tambien en cada handler (copia en el delay slot del beq sin quitar el original): obj 484 B vs 440 B.
- nomatch acmod 0x00A19280 dispLife__18TutorialSampleTaskFv: con asm{.word} para vsqi/vlqd casi todo igual (444 B); difiere el planificador del prologo (move $s2,$a0 y lui $v0 se adelantan antes de sq $s1/$s0; en el original van despues).
- nomatch aomod 0x009F33B0 SetKomTumiHaichiTbl2__FP11ENEMY_TABLEPC26_KOMONO_TUMIAGE_HAICHI_TBLiif: 444 B igual, solo 26 bytes distintos; asignacion de registros s: original i=$s0,a4=$s6,gB=$s5,r=$s4; mio a4=$s0,i=$s4,gB=$s6,r=$s5.
- nomatch bs3mod 0x009C9CF0 FireAlphaControl__9Boss3TaskFv: logica reconstruida; falla la asignacion de registros en el test de flags 0x200000/0x400000 (movz con resultado en $a1 y temporal en $v1) y el tamano (456 vs 440 B).
