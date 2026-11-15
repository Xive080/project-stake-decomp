# w2 g402 (4 funciones de 608 B)
- nomatch gamemod 0x975B30 ending_b_sb_Job__7NpcTaskFv: no intentada a fondo (presupuesto agotado en las otras tres).
- nomatch gamemod 0x97FD40 CtrlPre__13TStage4DarkBGFv: diferencias restantes: asignacion de registros (this/w en s0/s1 vs s3/s0), 1.0f almacenado con sw en vez de swc1 $f2, delay slots (lui hoisted) y 4 bytes de mas.
- nomatch main 0x1D23D0 init__6CClothFv: estructura de bucles casi igual; difieren asignacion de registros (c en s0 en vez de s6, n/w en s4/s3 en vez de s0/s1) y orden de cargas/restas dx,dy,dz (orig y,x,z / resta y,z,x); 600 B vs 608.
- nomatch main 0x2156C0 loop1__11OverLapTaskFv: 608 B iguales; difiere el scheduling del bloque `D[...] = (v<<24)|x10` (orig hoistea lui D antes del clamp y relee D con segundo lui/addiu; sin conseguir reproducirlo) y lbu/lb ya corregido.
