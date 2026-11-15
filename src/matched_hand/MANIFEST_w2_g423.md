# w2 g423
- optmod 0x0093AF20 memoryCard__12CsOptionTask: nomatch - con clase C++ virtual (vptr@0x98, slots 8+4n), switch 0/1/2 y switch interior, 700 B vs 688 B; difieren los delay slots: el original pone `move a0,s0` antes y `addiu a1,sp,0x3c` en el delay del jal (yo al reves), `addiu a1,zero,1` en el delay del beq del switch, y `lui v0,%hi(D_515F30)` en el delay del bnez.
- bs2mod 0x009D34D0 __ct__22TFlyingPillarBlockPartFP11ENEMY_TABLE: nomatch - no intentado (ctor grande con muchos campos sin tipar, `this` guardado en 0x3C(sp)).
- bs5mod 0x009C89A0 colliFunc__6TBoss5: nomatch - no intentado (usa sq/lq VU vsqi/vlqd, switch 0..4 con llamadas permutadas).
- hntmod 0x009C81E0 CheckInput__12HuntFileTask: nomatch - 700 B vs 692 B; misma semantica, difiere el orden en el delay slot (original `move a0,s0` antes de `addiu a1,zero,1` en el jal Select_Colli; mwcc lo emite al reves) y el delay de `bnez` tras CheckNoData (original rellena con `addiu v0,zero,1`).
