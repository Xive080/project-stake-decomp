# Manifiesto w2 g99
- bs2mod 0x009C77C0 ControlDispLife__9Boss2TaskFv: match (C, bs2mod_f_009C77C0.cpp)
- bs3mod 0x009CF0A0 CalcBeamP0__11TBoss3LaserFv: nomatch - usa COP2 (vsqi/vlqd vf28-31) en prologo/epilogo, no reproducible desde C
- aomod 0x009E9CB0, 0x009F69E0, 0x009F6A70, 0x009F6B00, 0x009F6BE0; bs2mod 0x009D4690, 0x009D4720; bs3mod 0x009CFE90, 0x009D0380, 0x009D0410: nomatch - dtor con base virtual (vptr, slots vbtable 0x30/0x40, V::~V inline anidado). La version C coincide salvo un nop en el delay slot del primer beqz a0 (orig lo rellena con lui; 136 B vs 132 B). Version C++ con clases reales genera delete-flag/prologo distinto.
