// new_LinePointTask__Fiffff @ 0x0096ED50 (gamemod) - byte-match a mano
// lang: c++
struct B { int a,b,c,d; int x10; int x14; };
struct C { int a,b,c,d; B *p; };
struct D { int a,b,c,d; int x10; };
extern D *g1(void);
extern C *g2(void);
extern C *g3(void);
void fa(int *, int *, float, float, float);
float fsq(float);
struct T { char pad[0x58]; T(int, float, float, float, int, float); void *operator new(unsigned,int,int,int,void*); };
void new_l(int a, float x1, float y1, float x2, float y2) {
    int i1, i0;
    float dy, dx, d;
    B *s0; D *s1; C *b; C *c;
    if (x1 != x2 || y1 != y2) {
        dy = y2 - y1;
        dx = x2 - x1;
        fa(&i0, &i1, dy, 0.0f, dx);
        d = 0.03125f * fsq(dx*dx + dy*dy);
        s1 = g1(); b = g2(); s0 = b->p; c = g3();
        new (0, s1->x10, s0->x14, c) T(a, x1, y1, 0.9f, i1, d);
    }
}
