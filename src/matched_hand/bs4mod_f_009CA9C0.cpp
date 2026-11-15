// DispPartsXX__6TBoss4FP7_BODYPT @ 0x009CA9C0 (bs4mod) - byte-match a mano
// lang: c
typedef struct E { unsigned id; char p0[0xAC]; unsigned fl; unsigned fl2; unsigned pp; float f; } E;
typedef struct P { char p[0x20]; short t; } P;
typedef struct S { char p[0x1CD0]; float v; } S;
typedef struct G { char p[0x1CA0]; float v; } G;
extern struct { char *a; G *b; char pad[64]; } gg;
extern void fa(float); extern void fb(unsigned);
void f(S *self, P *bp) {
    int t = bp->t;
    E *e = (E*)(gg.a + t*240);
    int v;
    if (t != 2) {
        if (e->fl2 & 0x4000) return;
        if (e->f == 0.0f) return;
        v = (e->fl & 0x1000000) ? 1 : 0;
        if (v) return;
        fa(gg.b->v);
        fb(e->id);
    } else {
        if (e->f == 0.0f) return;
        v = (e->fl & 0x1000000) ? 1 : 0;
        if (v) return;
        fa(self->v);
        fb(e->id);
        fa(self->v);
        fb(0x930001);
        fa(self->v);
        fb(0x930002);
    }
}
