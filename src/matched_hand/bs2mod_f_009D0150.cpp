// CtrlPut__10TSonicWaveFv @ 0x009D0150 (bs2mod) - byte-match a mano
// lang: c++
extern "C" void func_1B00E0(void *);
extern "C" void func_1AFC00(void *, void *);
extern "C" void func_1B0808(float, float, float);
extern "C" void func_1B084C();
extern "C" void func_1B027C(int);
extern "C" void func_1B03EC(int);
extern "C" void func_1B055C(int);
extern "C" void func_214A00(int);
extern "C" void func_1E7B50(void *, float, float);
struct G { int p0; int idx; char q[0x10 - 8]; };
extern G *gp_g;
struct TSonicWave {
    char p0[0x2C];
    float f2C, f30, f34;
    char p38[0x50 - 0x38];
    int i50, i54, i58;
    char p5C[0x14C - 0x5C];
    int i14C;
    char p150[0x17C - 0x150];
    int i17C, i180, i184;
    char p188[0x19E - 0x188];
    unsigned short h19E;
    int n1A0;
    float f1A4;
    char p1A8[4];
    char arr[1];
    void CtrlPut();
};
void TSonicWave::CtrlPut() {
    asm { .word 0x4BEDE37D }
    asm { .word 0x4BEDEB7D }
    asm { .word 0x4BEDF37D }
    asm { .word 0x4BEDFB7D }
    func_1B00E0((char *)gp_g + gp_g->idx * 208 + 0x10);
    func_1AFC00(&f2C, (char *)this + 0x5C);
    func_1B0808(f2C, f30, f34);
    if (h19E == 0) {
        func_1B027C(i50);
        func_1B03EC(i54);
        func_1B055C(i58);
        func_1B055C(i184);
        func_1B027C(i17C);
        func_1B03EC(i180 + 0x4000);
        func_214A00(i14C);
    } else {
        int i;
        TSonicWave *p;
        func_1B084C();
        func_1B055C(i58);
        i = 0;
        p = this;
        while (i < n1A0) {
            func_1E7B50(p->arr, f1A4, 1.0f);
            p = (TSonicWave *)((char *)p + 0xF0);
            i++;
        }
    }
    asm { .word 0x4BFF6B7E }
    asm { .word 0x4BFE6B7E }
    asm { .word 0x4BFD6B7E }
    asm { .word 0x4BFC6B7E }
}
