# w2 g335
- alloc__14TexBufMgrClassFii @ 0x00219D10 (main): nomatch - lazo de busqueda: orig rellena el delay slot del salto con subu v0,a3,s5 (v hoisteado) y reg v en $v0; mio emite nop+reordena; ademas epilogo del return 0 tras getAllocBlock duplica move a0,s6 (468 B vs 448 B). Mejor intento: mismo orden de regs (s1=best,s0=blk) con -lang c++.
- Set_SysCfg_To_CsOptData__Fv @ 0x0092C960 (optmod): nomatch - orig hoista las 4 cargas de entrada (0x502900/1/2/4) antes de los stores y el else-arm no repite lui $at (delay slot rellenado); mio 468-472 B vs 448 B, no hoista igual.
- kinokoCtrl__11Komono3TaskFv @ 0x009F0460 (aomod): nomatch - contiene vsqi/vlqd (guardado de vf28-vf31 alrededor de 3 llamadas en bucle); no intentado, no hay forma conocida de emitirlo desde C.
- st3gDoor__11Komono2TaskFv @ 0x009FED50 (aomod): nomatch - mismo patron de vsqi/vlqd VU0; no intentado.
