// put2__14TAdverMahoujinFP7CFcvTRSP7_BODYPT @ 0x009487A0 (gamemod) - byte-match a mano
// lang: c
typedef struct { char p[0x44]; float a; float b; } T;
typedef struct { char p[0xF0]; } E;
typedef struct { char p0[0x20]; short i; short n; int r[1]; } B;
extern void fn(E*, float, float);
extern void rcv(T*, E*, int);
void f(T* t, E* e, B* b)
{
    int i;
    B* q;
    fn(e + b->i, t->a, t->b);
    for (i = 0, q = b; i < b->n; i++) { rcv(t, e, q->r[0]); q = (B*)((int*)q + 1); }
}
