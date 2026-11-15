// trn_06_start_loop__12TrainingTaskFv @ 0x009EEEA0 (trnmod) - byte-match a mano
// lang: c++
extern "C" void func_1B0808(float, float, float);
extern "C" void func_1B084C();
extern "C" void func_214A00(int);
struct TrainingTask { void trn_06_start_loop(); };
void TrainingTask::trn_06_start_loop() {
    int i, j;
    j = 0x6A0007;
    do { func_214A00(j); j++; } while (j <= 0x6A01DC);
    asm { .word 0x4BEDE37D }
    asm { .word 0x4BEDEB7D }
    asm { .word 0x4BEDF37D }
    asm { .word 0x4BEDFB7D }
    func_1B0808(0.0f, 0.0f, -408.0f);
    j = 0;
    do {
        float z0 = 136.0f;
        func_1B0808(0.0f, 0.0f, z0);
        asm { .word 0x4BEDE37D }
        asm { .word 0x4BEDEB7D }
        asm { .word 0x4BEDF37D }
        asm { .word 0x4BEDFB7D }
        float z = -60.41417694091797f, x = 59.258331298828125f, y = 54.61658477783203f;
        func_1B0808(x, y, z);
        func_1B084C();
        func_214A00(0x6A0006);
        asm { .word 0x4BFF6B7E }
        asm { .word 0x4BFE6B7E }
        asm { .word 0x4BFD6B7E }
        asm { .word 0x4BFC6B7E }
        i = 0x6A0000;
        do { func_214A00(i); i += 1; } while (i <= 0x6A0005);
        j++;
    } while (j < 12);
    asm { .word 0x4BFF6B7E }
    asm { .word 0x4BFE6B7E }
    asm { .word 0x4BFD6B7E }
    asm { .word 0x4BFC6B7E }
}
