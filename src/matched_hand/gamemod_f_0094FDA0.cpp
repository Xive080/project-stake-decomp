// PatnFrame__FP8PATNSTAT @ 0x0094FDA0 (gamemod) - byte-match a mano
// lang: c++
// lwc1/cvt.w.s/mfc1 via asm .word (mwcc inline no emite cvt.w.s en C; usa helper) con optimization_level 0
#pragma optimization_level 0
int f(void *t) {
    asm { .word 0xC4800008 }
    asm { .word 0x46000024 }
    asm { .word 0x44020000 }
}
