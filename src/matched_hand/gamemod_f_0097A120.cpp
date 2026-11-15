// @32@160@put__18CDistBallParticlesFv @ 0x0097A120 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[39]; virtual ~V(); };
struct P1 { int a[6]; virtual void put(); virtual ~P1(); };
struct C : P1, virtual V { virtual void put(); virtual ~C(); };
void C::put() {}
C::~C() {}
