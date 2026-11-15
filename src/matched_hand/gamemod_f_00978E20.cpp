// initPos__18CDistBallParticlesFv @ 0x00978E20 (gamemod) - byte-match a mano
// lang: c++
struct E { float x,y,z; int w; };
struct B { E *arr; int count; };
struct A { B *b; int w; };
extern int rnd_i(void);
extern float rnd_f(void);
extern float fsin(int);
extern float fcos(int);
struct CDistBallParticles {
  A *p; int pad; float f8; int padc; float f10;
  void initPos();
};
void CDistBallParticles::initPos() {
  int i; E *e = p->b->arr;
  for (i = 0; i < p->b->count; i++) {
    int a = rnd_i() << 1;
    float r = 0.2f + rnd_f();
    float h = 2.4f * rnd_f() - 1.2f;
    float s = fsin(a);
    float c = fcos(a);
    r *= f10;
    h *= f8;
    e->x = r * s;
    e->y = h;
    e->z = r * c;
    e->w = p->w;
    e++;
  }
}
