# w2 g341
- nomatch main 0x001FB240 partsInit_rcv__12BodyMgrClassFP7_BODYPT: usa COP2 vsqi/vlqd ($vf28-31 con $vi13) en cuerpo; no intentado (sin intrinsic conocido).
- nomatch optmod 0x00938F80 sound__12CsOptionTaskFv: casi; CMenu con virtuales (slots 2,4,7,8,12) y switch(mode)/switch(pressDecideFocusNo) dan 476 B vs 460 B; en las 3 ramas de setNextMenu el original pone `move a0,s0` en el delay de los beq y `li a1` en el delay del jal (mwcc pone li a1 primero); case 0 pasa a1=1 (setNextMenu(1)).
- nomatch optmod 0x00939860 screen__12CsOptionTaskFv: igual que sound pero menu en +0xDC y setNextMenu(0x10/0x12); misma diferencia no resuelta.
- nomatch shpmod 0x009CAFC0 setEquipmentItem__12OriginalTaskFi: grande, no intentado por presupuesto.
