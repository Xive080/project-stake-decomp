# w2 grupo 553
- nomatch bs3mod 0x009CB910 __ct__10TBoss3BombFP11ENEMY_TABLE (0x4DC): no intentado a fondo; ctor grande con VU0 sq/lq, rama div/mod por 3 y 4 inicializaciones de objetos (func_94FC20); sin borrador compilable.
- nomatch main 0x00228020 PutFontCenter__11TrnMojiUchiFUiPcf (0x4E4): borrador C++ compila (1292 B vs 1252 B); difiere el scheduling del prologo (el lb de 0x502905 con lui $at y la carga de s6 se intercalan con los sw de flags), asignacion de registros (puntero gyou en s7 / tabla en s3 / a1*252 reutilizado en s2 como codigo) y el cuerpo del bucle.
