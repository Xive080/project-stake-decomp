// CtrlPost__14TBoss2xTameEffFv @ 0x009CD4E0 (bs2mod) - byte-match a mano
// lang: c
typedef struct T { char p[0x18]; float lim; float cur; float spd; } T;
extern void g(void);
void f(T *t) {
    t->cur += t->spd;
    if (!(t->cur < t->lim)) g();
}
