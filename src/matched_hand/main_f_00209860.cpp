// turnTargetSub__10PeopleTaskFP11tagNLpoint3i @ 0x00209860 (main) - byte-match a mano
typedef struct { float x, y, z; } tagNLpoint3;
typedef struct { float pos[3]; int pad[6]; int a24; int a28; int a2c; } Obj;
typedef struct { char pad[0x30]; Obj *o; } PeopleTask;
extern void f0834(void);
extern void f03EC(int);
extern void f055C(int);
extern void f027C(int);
extern void f0C00(float *, float *);
extern int nlArcTan2(float, float);
void turnTargetSub(PeopleTask *t, tagNLpoint3 *p, int s)
{
    float a[4], b[4];
    short d; int n;
    f0834();
    f03EC(-t->o->a28);
    f055C(-t->o->a2c);
    f027C(-t->o->a24);
    a[0] = p->x - t->o->pos[0];
    a[1] = p->y - t->o->pos[1];
    a[2] = p->z - t->o->pos[2];
    f0C00(a, b);
    p->x = b[0];
    p->y = b[1];
    p->z = b[2];
    d = nlArcTan2(p->x, p->z);
    n = -s;
    if (s < d) t->o->a28 += s;
    else if (d < n) t->o->a28 -= s;
    else t->o->a28 += d;
}
