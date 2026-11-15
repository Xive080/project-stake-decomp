// EnEtc4ShadowPut__FP11tagNLpoint3fP9EnemyTask @ 0x0094F8C0 (gamemod) - byte-match a mano
// lang: c++
struct P { float x, y, z; };
struct ET;
struct V { float x0, y0, z0, x1, y1, z1; };
extern float gA, gB, gC, gD, gE;
extern int Colli(ET *, V *);
extern void f1B0808(float, float, float);
extern long f1A79A0(float, float);
extern void f1B03EC(short);
extern void f1B027C(short);
extern float f1B0AA0(float);
extern void f1B06CC(float, float, float);
extern void f1AC860(float);
extern void f214A00(int);
void f(P *p, float s, ET *t)
{
    V v;
    float h;
    v.x0 = v.x1 = p->x;
    v.z0 = v.z1 = p->z;
    v.y0 = p->y - 1000.0f;
    v.y1 = 1000.0f + p->y;
    if (Colli(t, &v)) h = gA; else h = gB;
    if (!(p->y < h - 0.2f)) {
        f1B0808(p->x, 0.6f + h, p->z);
        if (h != gB) {
            f1B03EC(f1A79A0(gC, gD));
            f1B027C(f1A79A0(f1B0AA0(gC * gC + gD * gD), gE));
        }
        f1B06CC(s, 1.0f, s);
        if (s < 1.0f) s = 1.0f;
        f1AC860(s);
        f214A00(0x1B0082);
    }
}
