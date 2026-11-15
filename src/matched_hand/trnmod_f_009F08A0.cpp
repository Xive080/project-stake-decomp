// trn_08_init__12TrainingTaskFv @ 0x009F08A0 (trnmod) - byte-match a mano
// lang: c++
struct Y { int p[5]; int a14; };
struct T { char pad[0x10]; Y *a10; char pad2[0x9C-0x14]; int a9c; };
extern int gA, gB; extern int *gC; extern signed char gD; extern char gE;
extern signed char tabA[][12]; extern signed char tabB[];
extern void *func_1A4100(int, int, Y*, int, void*);
extern void ctor(void *);
void f(T *t) {
    short s = *(short*)0x500F14;
    gA = 0;
    if (s == 10 && gB == 2) {
        int *e = gC;
        if (e) e = (int*)*e;
        void *p = func_1A4100(0x1930, 0, t->a10, t->a10->a14, e);
        if (p) ctor(p);
    } else {
        void *p = func_1A4100(0x1930, 0, t->a10, t->a10->a14, t);
        if (p) ctor(p);
    }
    gE = 5;
    t->a9c = tabA[gD][tabB[gD]*4] * 50;
}
