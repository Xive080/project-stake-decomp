// @240@64@__dt__14TSnowParticlesFv @ 0x0097A140 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[58]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
