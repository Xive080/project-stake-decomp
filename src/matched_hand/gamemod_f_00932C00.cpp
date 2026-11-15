// ctrl__14CBoss6WindHaneFv @ 0x00932C00 (gamemod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct E { float f0, f4, f8; int c, i10, i14, i18, i1c, i20; float f24, f28, f2c; int i30, i34; };
struct C { int a0; int n; float x, y, z; char pad[0x28-0x14]; E *arr; void ctrl(); };
extern void func_1B0808(float, float, float);
extern void func_1B055C(int);
extern void func_1B027C(int);
extern void func_214A00(int);
extern int func_1F33B0(char*);
extern float func_1B0938(int);
extern float func_1B09B4(int);
extern char D_500F20[];
void C::ctrl()
{
    int i;
    E *p;
    if (arr == 0) return;
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_1B0808(x, y, z);
    p = arr;
    for (i = 0; i < n; i++, p++) {
        asm { .word 0x4bede37d }
        asm { .word 0x4bedeb7d }
        asm { .word 0x4bedf37d }
        asm { .word 0x4bedfb7d }
        func_1B0808(p->f0, p->f4, p->f8);
        func_1B055C(p->i14);
        func_1B027C(p->c);
        func_214A00(a0);
        asm { .word 0x4bff6b7e }
        asm { .word 0x4bfe6b7e }
        asm { .word 0x4bfd6b7e }
        asm { .word 0x4bfc6b7e }
    }
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
    if (func_1F33B0(D_500F20) <= 0) {
        p = arr;
        for (i = 0; i < n; i++, p++) {
            p->f0 = p->f24 * func_1B0938(p->i1c);
            p->f4 = p->f28 + p->f2c * func_1B0938(p->i30);
            p->f8 = p->f24 * func_1B09B4(p->i1c);
            p->c += p->i10;
            p->i14 += p->i18;
            p->i1c += p->i20;
            p->i30 += p->i34;
        }
    }
}
