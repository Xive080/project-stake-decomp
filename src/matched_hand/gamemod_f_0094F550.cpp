// PreDisp__14EnEtc4Obj2TaskFv @ 0x0094F550 (gamemod) - byte-match a mano
typedef struct P { char pad[0x18]; float f18; short s1C; short s1E; } P;
typedef struct Q { char pad[0xC0]; float fC0; char p2[0xC]; short sD0; char p3[0x1E]; } Q;
typedef struct R { int a; int idx; char pad[0xC8]; } R;
typedef struct E { char pad[4]; P *p; char pad2[4]; float spd; float lim; } E;
extern int gA, gB;
extern R *gT;
extern void func_1A2630(void);
void PreDisp(E *e)
{
    int r = 0;
    P *p;
    if (gA || gB) {
        r = 1;
    } else {
        p = e->p;
        if (p->s1C == -1) {
            short *ps = &p->s1E;
            short v = *ps;
            if (v > 0) {
                v = v - 1;
                *ps = v;
                if (v == 0) r = 1;
            }
        } else {
            R *t = gT; int o = t->idx * 208; Q *q = (Q*)(o + (int)t);
            if (q->sD0 == p->s1C) {
                if (!(q->fC0 < (float)p->s1E)) r = 1;
            }
        }
    }
    if (r) func_1A2630();
    if (e->spd != 0.0f) {
        e->p->f18 += e->spd;
        if (e->spd > 0.0f && e->p->f18 >= e->lim || e->spd < 0.0f && e->p->f18 <= e->lim) {
            e->p->f18 = e->lim;
            e->spd = 0.0f;
        }
    }
}
