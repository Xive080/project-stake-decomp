// ctrl__12CTrn08KomonoFv @ 0x009EF5B0 (trnmod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct K {
    int p0; int a4; float x, y, z; char p14[0x30-0x14]; int a30; char p34[0x44-0x34];
    int a44; char p48[0x50-0x48]; int a50; char p54[0x58-0x54]; float a58; char p5c[0x60-0x5c];
    float a60, a64, a68, a6c, a70; char p74[0x78-0x74]; float a78, a7c, a80, a84; int a88;
    float a8c, a90, a94, a98, a9c;
    void ctrl();
};
extern void func_21B4F0(int, float, float, float);
extern int func_1F33B0(void *);
extern char D_500F20[];
extern void func_1B0808(float, float, float);
extern void func_1B03EC(int);
extern void func_214A00(int);
void K::ctrl()
{
    func_21B4F0(a4, x, y, z);
    if (func_1F33B0(D_500F20) <= 0 && a50 > 0) {
        a44 += a50;
        a50 -= 0x140;
        if (a50 <= 0) { a50 = 0; a44 = 0; }
    }
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_1B0808(x, y, z);
    func_1B03EC(a44);
    func_214A00(a30);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
    if (func_1F33B0(D_500F20) <= 0 && a88) {
        {
            float one = 1.0f, two = 2.0f;
            a60 -= one;
            if (a60 < a64 / two) a68 -= a6c * one; else a68 += a6c * one;
        }
        {
            float one = 1.0f;
            a58 += a68 * one;
            float t = a78 - one;
            a78 = t;
            if (t < a7c / 2.0f) a80 -= a84 * one; else a80 += a84 * one;
        }
        {
            float one = 1.0f;
            a70 += a80 * one;
            x = a58;
            y = a70;
            a8c += one;
        }
        if (!(a8c < a90)) {
            x = a94; y = a98; z = a9c;
            a8c = 0; a88 = 0;
        }
    }
}
