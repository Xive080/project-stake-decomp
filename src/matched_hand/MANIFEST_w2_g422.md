# w2 g422 - resultados (4 funciones, ninguna byte-match)
- nomatch aomod 0x00A00670 st3odSmoke__11Komono2TaskFv (688 B): estructura y tamano casi iguales (696 vs 688 B). Difiere la asignacion de registros s0-s3 de los bucles (orig i=s0/ptr=s1/t=s3; mio ptr=s0/i=s3/t=s1) y en el ultimo bucle faltan 2 delay slots rellenos (bgtz y bnel con nop).
- nomatch bs4mod 0x009CAAF0 LookAtTarget__6TBoss4FP7_BODYPT (688 B): todo igual salvo el bloque `1-(c<<1)`: en el orig el sll esta primero en el bloque (cae en el delay slot del beq) y yo emito antes el addiu 1; desplaza el resto.
- nomatch bs5mod 0x009C86F0 LookAtTarget__6TBoss5FP7_BODYPT (688 B): misma funcion que bs4 con otros offsets (+8 en campos, D_9DC010, 0x1F2D); mismo bloqueo.
- nomatch main 0x0020E3C0 contLoop__10PlayerTaskFv (688 B): 50 bytes distintos; quedan el orden de carga de constantes float (orig f13,f14,f12; mio f12,f13,f14), c3->a en a0/ptr en a1 y el orden paddub a0 / addiu a1 antes de checkCredAndStBtn y changePlayerMode.
