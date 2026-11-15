# w2 grupo 249
- nomatch gamemod 0x0094F410 __ct__14EnEtc4Obj2Task: no intentado a fondo (ctor C++ con this spill a 0x5C($sp) y sq/lq, estilo sin optimizar); sin borrador
- nomatch gamemod 0x0096CD20 GameTaskConst__Fv: 4 bytes de mas; el segundo bloque (g_i==0 || (g_i==1 && g_c!=7)) no rellena el delay slot de beqz con 'li $v1,1' como el original (probados if/switch/goto/unsigned)
- nomatch main 0x001C9830 init__22CameraMgrInternalClassFv: 18 bytes distintos, solo prologo: el original usa 'lui $a1 / addiu $a1,$a1' (puntero a float[4] 0x502510) intercalado, el nuestro 'lui $v0; addiu $a1,$v0' al inicio; cuerpo del bucle identico
- nomatch main 0x001E2B80 EventCtrl_000__13EventCtrlTask: 18 bytes distintos, solo asignacion de registros de los dos punteros a structs (orig p->$v1, q->$a0, lui antes del move de this a $s1; nuestro invertido) y orden de la inicializacion de $s0
