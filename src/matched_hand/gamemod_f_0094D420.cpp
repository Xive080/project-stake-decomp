// Put__17TBsickleShutsugenFv @ 0x0094D420 (gamemod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct K {
    char pad0[0x2C];
    float x, y, z;
    char pad1[0x18];
    unsigned a, b, c;
    char pad2[0xAC-0x5C];
    void *w;
    char o[0x1BC-0xB0];
    float f;
    void Put();
};
extern void func_1B0808(float, float, float);
extern void func_1B027C(unsigned);
extern void func_1B03EC(unsigned);
extern void func_1B055C(unsigned);
extern void func_1A8320(void *);
extern void func_1E7B50(void *, float, float);
void K::Put()
{
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_1B0808(x, y, z);
    func_1B055C(c);
    func_1B03EC(b);
    func_1B027C(a);
    func_1A8320(w);
    if (*(char*)((char*)this + 0x918)) func_1E7B50((char*)this + 0xB0, f, 1.0f);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
