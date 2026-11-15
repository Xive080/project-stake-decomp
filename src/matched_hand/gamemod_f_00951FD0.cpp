// Dead__15PetitZombieTaskFv @ 0x00951FD0 (gamemod) - byte-match a mano
// lang: c++ (cuerpo = `break 0` emitido con asm{ .word 13 } + asm{ nop }; mwcc no acepta el mnemonico break)
void f_00951FD0(void) {
    asm { .word 13 }
    asm { nop }
}
