// Put__13TSt4KieruKabeFv @ 0x0094C0D0 (gamemod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct Q { char pad[2]; unsigned short a, b, c; float x, y, z; };
struct K {
    char pad0[8];
    Q *q;
    void *w;
    char pad1[8];
    float f;
    void Put();
};
extern void func_1B0808(float, float, float);
extern void func_1B027C(unsigned);
extern void func_1B03EC(unsigned);
extern void func_1B055C(unsigned);
extern void func_1A9140(void *, float);
extern void func_1A8200(void *);
void K::Put()
{
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_1B0808(q->x, q->y, q->z);
    func_1B027C(q->a);
    func_1B03EC(q->b);
    func_1B055C(q->c);
    func_1A9140(w, f);
    func_1A8200(w);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
