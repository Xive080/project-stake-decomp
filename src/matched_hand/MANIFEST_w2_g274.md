# w2 grupo 274
- Parts_Check__13ColliCtrlTaskFP9EnemyTaskUif @ 0x0092BA70 (gamemod): nomatch - tabla absoluta y switch (orden 47,1D,13,41..16) correctos; falla el relleno de delay slots (el original rellena cada beq con el addiu siguiente, mwcc lo deja en nop) y +64 B
- __dt__12CDistBodyEffFv @ 0x00943CB0 (gamemod): nomatch - no intentado a fondo: destructor C++ con restos de EH (bucle de partes, thunks func_1C7140 inalcanzables)
- valReload__13PauseMenuTaskFv @ 0x0097A2E0 (gamemod): nomatch - gp y estructura OK; difiere (A==0||A==1) (original beqz+bne sin fundir, mwcc lo funde en sltiu), nops extra y reg a0/a1 en la cadena E==5||6||1
- newExec__11SystemTask2FPFv_viPiPv @ 0x001A3DC0 (main): nomatch - 20 B distintos de 348: en el bloque Malloc2 el original hace a0=this; jal; addiu a1,0x14 y luego move s1,v0; sw s5,0(s1); mwcc emite addiu a1; jal; a0=this y sw s5,0(v0) antes del move
