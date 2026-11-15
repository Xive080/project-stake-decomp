// @32@160@putEntry__18CDistBallParticlesFv @ 0x0097A110 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[39]; virtual ~V(); };
struct P1 { int a[6]; virtual void putEntry(); virtual ~P1(); };
struct C : P1, virtual V { virtual void putEntry(); virtual ~C(); };
void C::putEntry() {}
C::~C() {}
