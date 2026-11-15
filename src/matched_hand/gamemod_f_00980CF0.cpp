// opmp_strip_update__TStage5Water2 @ 0x00980CF0 (gamemod) - byte-match a mano
// lang: c
typedef struct { float **src; } X;
struct T { char pad[0x28]; float **p; };
struct P { int a; int n; };
void f(struct T *t, struct P *p)
{
    int n = p->n;
    float *d = (float *)((char *)p + (n * 5 + 12) * 4);
    while (n--) {
        d[0] += 0.005f * t->p[0][0];
        d[1] += 0.005f * t->p[0][1];
        t->p = (float **)((char *)t->p + 4);
        d += 2;
    }
}
