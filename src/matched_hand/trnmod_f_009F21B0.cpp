// trn_10_init__12TrainingTaskFv @ 0x009F21B0 (trnmod) - byte-match a mano
// lang: c++
struct Q { char p[0x14]; int a14; };
struct T { char p[0x10]; Q *a10; char p2[0x60-0x14]; int a60; char p3[0x98-0x64]; int a98; };
extern short D_500F14[1000];
extern int g1, g2, g3, g4;
extern int **g5;
extern signed char D_502800[];
extern signed char D_009F41A0[][3][4];
extern void *func_1A4100(int, int, Q*, int, void*);
extern void ct(void*);
void f(T *t) {
    void *p; void *e;
    g3 = 0; g4 = 0;
    if (D_500F14[0] == 10 && g1 == 2) {
        e = g5;
        if (e) e = *(void**)e;
        p = func_1A4100(0x5FB0, 0, t->a10, t->a10->a14, e);
        if (p) ct(p);
    } else {
        p = func_1A4100(0x5FB0, 0, t->a10, t->a10->a14, t);
        if (p) ct(p);
    }
    t->a98 = D_009F41A0[t->a60][D_502800[t->a60]][0] * 50;
}
