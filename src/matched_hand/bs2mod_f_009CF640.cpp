// EmitFire__10TSwordFireFP11tagNLpoint3i @ 0x009CF640 (bs2mod) - byte-match a mano
typedef struct { float x,y,z; } P3;
typedef struct { char pad0[0x10]; char arr[0x2540]; int cnt; int idx; int pad1; int pad2; short *ptr; int pad3; float f; } T;
extern float rnd(void);
extern void addp(void*, P3*, short*, float);
void f(T *t, P3 *p, int n)
{
    short *s = t->ptr;
    float dx = p[1].x - p[0].x;
    float dy = p[1].y - p[0].y;
    float dz = p[1].z - p[0].z;
    P3 v;
    int c = t->cnt;
    if (c > 0 && c < 5) s += 5 - c;
    while (n-- != 0) {
        float r = rnd();
        v.x = p->x + dx * r;
        v.y = p->y + dy * r;
        v.z = p->z + dz * r;
        addp(t->arr + t->idx * 0xB0, &v, s, t->f);
        { int i = t->idx + 1; t->idx = i; if (i == 0x35) t->idx = 0; }
    }
}
