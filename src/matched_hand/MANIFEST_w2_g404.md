# Manifest w2 g404 (todas nomatch)
- nomatch gamemod 0x00942A20 Ctrl_Pre__11EnDamSphereFv: con `asm inline` para vsqi/vlqd y `(x&m)?1:0` se obtienen los movz, pero el reparto de registros de los flags (orig: ori v0 / v1=1 / movz v1, aqui invertido v0/v1) y el slot de retardo tras bnez (andi hoisted) difieren; ~422 bytes distintos.
- nomatch main 0x001CE4B0 close__9CClothMgrFv: delete virtual + Free(p-0x10) anidados con if(p) doble y marcos de excepcion (__unexpected, frame $fp 0xD0); no se reproduce el patron de delete/try.
- nomatch main 0x00215450 loop0__11OverLapTaskFv: estructura switch (default,1,2) ok, pero orig no hoistea los lui a los slots de retardo de los beq y carga t0=-1 en el delay del jal (mio al principio); 334 bytes distintos.
- nomatch main 0x00222D30 st5SyouTaki__14TrnKomono2TaskFv: estructura casi igual; this va en $s4 en orig ($s0 en mio) y falta hoist del lui en delay slot tras bgtz; 372 bytes distintos.
