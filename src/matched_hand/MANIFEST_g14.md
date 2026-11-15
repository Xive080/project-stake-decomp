# Grupo 14 (mwcps2-2.4-001213 -O4,p)
- main 00202170 is_PullTriggerNow__Fi: nomatch - cuerpo correcto (is_PressButtonNow(i, pad[i].b, 0x2000, 0x20)); difiere el scheduling del prologo (addiu sp va antes de addiu v0 / sq ra antes de addu en el original); probadas ~12 variantes (struct/char*/temporales, c y c++)
- main 0020AF60 addPeopleNum__10PeopleTaskFv: nomatch - en el original el `sh` del contador gp va ANTES del `addu` de la direccion del array; mwcc siempre emite addu antes; ~20 variantes (orden, temporales, volatile, punteros) sin exito
- main 00213070 AddPlayerHitNum__Fi: match - `int o=a0*840; (*(int*)(A+o))++; (*(int*)(B+o))++;` (src/matched_hand/main_f_00213070.cpp)
- main 00213B30 LinkCOMMONPol__Fv: nomatch - estructura clara (n=cnt; cnt=1; arr[n].b=1; arr[1].a=n; arr[1].b=269, E de 16 bytes, arr en 0x501430); difiere la asignacion de registros (original n=a3,p=t0,q=a0,uno=a2; mio n=a2,p=a3,q=v1,uno=a1) y el orden lui/addiu
- main 002141D0 entryBankObj_STAT_04__12PolyMgrClassFv: nomatch - original pone `addiu v0,1` (return 1) antes de `addiu v1,v1,8`; mwcc lo emite tras el lw de *a0; probadas todas las permutaciones de sentencias y tipos de retorno
