// ctrl__15ItemGetDispTaskFv @ 0x9DFAE0 (aomod) - byte-match a mano
// lang: c
typedef struct T { int p0, p4, p8; int c; int x10; int x14; int x18; int x1c; } T;
extern char g_72E0;
void func_1A2630(void);
void putItemGetScr(T *t);
void f(T *t) {
    if (t->x14 == -1) func_1A2630();
    if (t->c == -1) func_1A2630();
    if (g_72E0 != 1 && t->x10 < 0x4B) {
        t->x18 = t->x1c;
        putItemGetScr(t);
    }
}
