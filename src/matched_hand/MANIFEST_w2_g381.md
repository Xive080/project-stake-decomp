# w2 grupo 381
- nomatch main 0x001F4B90 loop__14McchkYesNoTaskFv (0x21C): estructura correcta (SprPut x2 en bucle, dos bucles de busqueda), pero 556 B vs 540 B; difiere el orden de carga/movz de sel al inicio del bucle y un nop extra en el cuerpo del if de los bucles finales (bnel con addiu duplicado en el original).
- nomatch optmod 0x00935270 gamesystem__12CsOptionTaskFv (0x21C): llamadas virtuales (vptr +0x98, slots +0x10/0x18/0x24/0x28/0x38) y switch exterior casan; 564 B vs 540 B por el switch interior (r=0..4): en el original el move a0,s0 va en el delay slot de beql y li a1,N en el del jal; mi codigo pone li a1,5 en el slot del beq y deja nops.
- nomatch aomod 0x009E73E0 __ct__22KomonoTumiageColliTask: ctor con `this` derramado en 0x4C($sp) y bases multiples; no intentado a fondo (presupuesto).
- nomatch aomod 0x00A04AA0 st3Isu__11Komono2TaskFv: contiene sq/lq VU (vsqi/vlqd) alrededor de llamadas y comparaciones float; no intentado a fondo (presupuesto).
