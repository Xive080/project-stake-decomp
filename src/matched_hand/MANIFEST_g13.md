# Grupo 13 (build/workitems.json) - resultados

Compilador: mwcps2-2.4-001213, -O4,p. Hallazgo comun: estas funciones son C++ (llamadas con jal, sin tail-call `j`);
en `-lang c` mwcc convierte la llamada final en `j`, en `-lang c++` no. Los casi-aciertos `_r.c` estaban en C y por eso fallaban en el prologo/epilogo.

- main 001F8560 McchkFadeInStart__Fv: nomatch. En C++ (extern "C" int c(int,int), globals int[64], void) coincide todo salvo la posicion de `lw $a0,-0x7240($gp)`: mwcc lo sube al inicio, el original lo deja tras los 3 `sw` de puntero y antes del `sw 15`. Probadas posiciones del load, volatile, tipos puntero, structs, variable local: sin efecto o rompe el CSE de la direccion.
- main 001F85D0 McchkFadeOutStart__Fv: nomatch. Identica a la anterior (solo cambia D_002C20A0); misma unica diferencia (posicion del lw $a0).
- main 001FD020 entryBodyNo_Next__15OneSkinMgrClassFP11DATAENT_REQ: nomatch. Con los globales como campos de un struct unico (idx, tbl, cur) se arregla el orden de loads/stores; el epilogo unico con `int ret=-1;...return ret` tambien coincide. Falta solo el reparto de registros del primer bloque (original: lw v0 / addiu v1,v0,1 y el -1 en el delay slot del beqz; mio: ret=-1 reserva v0 y usa v1/a0). Con `else ret=-1` los registros coinciden pero emite un `b` extra y epilogo duplicado.
- main 001FECE0 partsChange__15OneSkinMgrClassFP6MOPRTSii: nomatch. En C++ con `char *f=&flag[n]` y struct MP de 240 bytes coincide todo salvo 1 instruccion: original `lui v0; sll v1,a3,2; addiu v0,lo; addu`, mio `lui v0; addiu v0,lo; sll v1,a3,2; addu`.
- main 00202130 is_PullTrigger__Fi: nomatch. En C++ (struct de 12 bytes, ushort en offset 0, llamada a is_PressButton(i,x,0x2000,0x20)) coincide todo salvo el orden de `addiu $sp` respecto de `addiu $v0,lo` (original: lui; addiu sp; addiu lo; sq; addu, mio: lui; lo; sp; addu; sq).

Patron comun en 3 de los 5: el original intercala una instruccion independiente entre `lui` y su `addiu %lo` y mwcc yo no consigo reproducir ese orden de planificacion.
