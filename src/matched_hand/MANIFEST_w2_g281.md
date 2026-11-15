# Grupo 281 (w2) - sin matches

- nomatch gamemod 0x0095BB60 DamageMotSet__12EnZombieTaskFUi: llega a ~250 B distintos; difiere el patron beq/nop/b tras `D_1F29860[m5C]==0x12` (orig `beq then; nop; b L2` con slt en delay, mio `bne skip`), y el reparto de registros (lim=$t0, val=$a3 en orig).
- nomatch gamemod 0x00961030 TurnPlayer__12EnZombieTaskFv: tamano correcto (+4 B con switch externo 0,1,2 y interno -1/-2 que clava casi todo); solo difiere el delay slot del primer beq del switch interno (orig `beq $a0,$v0(-2)` con `addiu $v0,-1` en el slot; mio nop y el addiu despues) y el orden de carga de D_009A22C0 (orig lw m5C primero, luego lbu m1DF1).
- nomatch main 0x001DADF0 initDonjonSmoke__9FcvEffectFv: difiere orden de `li $a1`/`sw` al inicio (orig sw 0x28 antes del li, y sw $v0,0x58 antes de li 0x33), las inicializaciones de i/off y bucle 2 usa $s1=i/$s0=off; mio inserta un addiu $a1 extra en cabeza de bucle (360 vs 356 B).
- nomatch shpmod 0x009CEAD0 __ct__8ShopBookFv: estructura casi clavada (dos bucles do-while de 5 ctor inline + bucle de 7 con 4 tablas), pero asignacion de registros distinta (orig this=$s6, i=$s0; mio this=$s0) y 352 vs 356 B.
