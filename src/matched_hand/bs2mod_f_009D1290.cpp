// CtrlPut__18TSonicWaveEffHahenFv @ 0x009D1290 (bs2mod) - byte-match a mano
// lang: c++
struct P { float x, y, z; char p[0xC]; char q[0xC]; int h24; char p2[4]; float s; };
struct T { char pad[4]; P *p; float a; char p1[4]; int n; int h14; void CtrlPut(); };
extern void func_1B0808(float, float, float);
extern void func_1A5030(void*, int);
extern void func_1AC860(float);
extern void func_1B06CC(float, float, float);
extern void func_214AE0(int, float);
void T::CtrlPut()
{
    if (h14 <= 0) {
        float al = a;
        int c = n;
        P *e = p;
        if (al > 1.0f) al = 1.0f;
        if (c--) do {
            if (e->y > -3.0f) {
                asm { .word 0x4bede37d }
                asm { .word 0x4bedeb7d }
                asm { .word 0x4bedf37d }
                asm { .word 0x4bedfb7d }
                func_1B0808(e->x, e->y, e->z);
                func_1A5030(e->q, e->h24);
                func_1AC860(e->s);
                func_1B06CC(e->s, e->s, e->s);
                func_214AE0(0x1C0029, al);
                asm { .word 0x4bff6b7e }
                asm { .word 0x4bfe6b7e }
                asm { .word 0x4bfd6b7e }
                asm { .word 0x4bfc6b7e }
            }
            e++;
        } while (c--);
    }
}
