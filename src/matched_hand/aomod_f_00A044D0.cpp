// advGunFirePut__11Komono2TaskFv @ 0x00A044D0 (aomod) - byte-match a mano
// lang: c
typedef struct K { char p0[4]; float a, b, c; int i10, i14, i18; char p1[0x5C-0x1C]; int n; } K;
extern void fv(float, float, float);
extern void f55c(int);
extern void f3ec(int);
extern void f27c(int);
extern void f860(float);
extern void f6cc(float, float, float);
extern void f4ae0(int, float);
extern int ff33b0(void *);
extern void f2630(void);
extern char D_500F20[];
void advGunFirePut(K *t)
{
    float f;
    int n = t->n;
    if (n < 2) {
        f = 0.5f * (float)n;
    } else if (n < 7) {
        f = 1.0f - 0.2f * (float)(n - 2);
    } else {
        f2630();
    }
    asm { .word 0x4BEDE37D }
    asm { .word 0x4BEDEB7D }
    asm { .word 0x4BEDF37D }
    asm { .word 0x4BEDFB7D }
    fv(t->a, t->b, t->c);
    f55c(t->i18);
    f3ec(t->i14);
    f27c(t->i10);
    fv(0.0f, 0.0f, -0.5f);
    f860(2.0f);
    f6cc(2.0f, 2.0f, 2.0f);
    f4ae0(0x1005C, f);
    asm { .word 0x4BFF6B7E }
    asm { .word 0x4BFE6B7E }
    asm { .word 0x4BFD6B7E }
    asm { .word 0x4BFC6B7E }
    if (ff33b0(D_500F20) <= 0) t->n++;
}
