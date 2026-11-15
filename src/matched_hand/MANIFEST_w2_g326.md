# w2 grupo 326 (sin matches)
- nomatch gamemod 0x00930450 __ct__16LifeUpEffectTask: el original guarda `this` en pila (sw a0,0x2c(sp), relee cada vez) y usa s0 para el flag; mi C optimiza `this` a s1 (416 B vs 428). Falta la estructura de ctor C++ real.
- nomatch gamemod 0x0095DD70 DistSet__12EnZombieTask: logica y orden correctos (solo difieren 2 srl); mwcc duplica el `srl` de la conversion u8->float en el slot y el camino lento (436 B vs 428 B), el original lo pone solo en el slot y salta +4.
- nomatch acmod 0x00A18C90 dispCartridgeBorn__18TutorialSampleTask: 432 B igual, 22 bytes distintos: prologo (addiu a0 de &blk va antes de los mov.s en vez de en el slot del jal) y asignacion f1/f2 en mtc1/cvt/mul de las ramas flag==0 y la de 0x3951B717.
- nomatch gamemod 0x00954F90 setAtcPlID__13EnVampireTask: tamano 432 B igual; estructura (switch con 2 antes que 1) ok; difieren los slots de salto (el original sube `lui $at` al slot de beqz y la copia de target-slot).
