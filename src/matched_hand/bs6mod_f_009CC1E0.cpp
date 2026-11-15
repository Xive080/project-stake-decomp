// SetGlobalTarget__FP11tagNLpoint3P11tagNLpoint3 @ 0x009CC1E0 (bs6mod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct E { int p0; int idx; char p[0x90-8]; float x, y, z; char q[0xA0-0x9C]; int a0; char r[0xD0-0xA4]; };
extern E *gp;
extern void func_1B0834();
extern void func_1B0808(float, float, float);
extern void func_1B03EC(int);
extern void func_1AFC00(void*, void*);
struct tagNLpoint3;
void f(tagNLpoint3 *a, tagNLpoint3 *b)
{
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    float *v; E *e = &gp[gp->idx];
    v = &e->x;
    func_1B0834();
    func_1B0808(v[0], v[1], v[2]);
    func_1B03EC(e->a0);
    func_1AFC00(b, a);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
