# w2 grupo 588
- main 0x0020A8A0 sufferVampDamage__10PeopleTaskFi (0x610): nomatch - no intentado a fondo (VU push/pop vf28-31, dos tablas de saltos, u8->float, nlRand%2 con movz); sin borrador compilado.
- aomod 0x009FBCF0 st2Ori00__11Komono2TaskFv (0x614): nomatch - con -lang c++ queda en 1548 B vs 1556 B; fallan: frame 0xC0 vs 0xF0 (locales a/b/o/s/v), orden addu $v1,$a1 vs $a1,$v1 al calcular CUR, y el idiom de (a<=f && f<b) materializado como int (orig: bc1f/li 0 -> c.lt -> bc1t li 1; b; nop; b; nop; li 0), que no reproduje con inline, macro ni ternarios.
