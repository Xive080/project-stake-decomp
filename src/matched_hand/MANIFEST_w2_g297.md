# w2 grupo 297 (gamemod)
- 0x0095D3C0 ZM_HighSet__12EnZombieTaskFv: nomatch (no intentado en profundidad: prologo con float f20, sq/lq, gp-relative; sin tiempo)
- 0x00971BE0 PreCtrl__7NpcTaskFv: nomatch. Mejor intento ~144 bytes distintos: asignacion de registros distinta (G/q en t0/a3 invertidos), el indice k queda en $v0 con nop en vez de $a1 con slti en delay slot, y la llamada final difiere (a2=0,a3=1 en el original)
- 0x0097DF70 GetNumLifeUp__10ResultTask: nomatch. Estructura switch(default,0,4) con inlines Calc/Lim da 356 B vs 380 B; faltan los saltos 'b'+nop de unir ramas (v=2;b;v=1;v=2;b;nop) en el bloque default
- 0x00981100 opmp_strip_init__13TStage5Water3F: nomatch. Orden de llamadas helper de doble blando correcto (f2d,mul,add,div,d2i) pero el original materializa constantes de 64 bit con lui/ori+dsll32 / ori+dsll+ori / or (no reproducido con double ni long long), y s2=n en vez de s0
