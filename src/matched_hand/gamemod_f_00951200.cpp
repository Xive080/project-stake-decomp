// TurnPointR__FP9MvObjTaskP11tagNLpoint3i @ 0x00951200 (gamemod) - byte-match a mano
typedef struct { float x, y, z; } V3;
typedef struct { float p[3]; int pad[6]; int f24; int a; int b; } MvObjTask;
extern void f1(void);
extern void f2(int);
extern void f3(int);
extern void f4(int);
extern void f5(float *, float *);
extern int f6(float, float);
int TurnPointR(MvObjTask *t, float *p, int s)
{
    float d[4];
    float r[4];
    short a; int n;
    f1();
    f2(-t->a);
    f3(-t->b);
    f4(-t->f24);
    d[0] = p[0] - t->p[0];
    d[1] = p[1] - t->p[1];
    d[2] = p[2] - t->p[2];
    f5(d, r);
    a = f6(r[0], r[2]);

    n = -s;
    if (s < a) { t->a += s; return 0; }
    if (a < n) { t->a -= s; return 0; }
    t->a += a; return 1;
}
