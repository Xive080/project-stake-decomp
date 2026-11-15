// new_Boss3Bomb__FP9Boss3Task @ 0x9CD880 (bs3mod) - byte-match a mano
// lang: c++
struct Y { int p[5]; int a14; };
struct X { int p[7]; int a1C; };
struct F { int p[4]; Y *a10; };
struct Task3 { char pad[0x1D70]; X *x; char pad2[0x1E15 - 0x1D74]; char c15, c16; };
struct Tbl {
    char c0, c1;
    char pad[0x14 - 2];
    int i14;
    float f18;
    short s1C;
    char c1E, c1F;
    Task3 *t;
};
extern F *func_1A40F0();
extern void *func_1A4100(int, int, Y*, int, int);
extern void ctor(void *, int, Tbl *);
void f(Task3 *t) {
    Tbl tb;
    tb.c0 = 0;
    tb.c1 = 0;
    tb.i14 = 0x1E0005;
    tb.f18 = 2.0f;
    tb.s1C = 1;
    tb.c1E = t->c15;
    tb.c1F = t->c16;
    tb.t = t;
    F *a = func_1A40F0();
    F *b = func_1A40F0();
    void *p = func_1A4100(0x280, 0, a->a10, b->a10->a14, t->x->a1C);
    Tbl *q = &tb; if (p) ctor(p, 1, q);
}
