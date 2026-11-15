// @200@64@__dt__15TSmokeParticlesFv @ 0x0094DF30 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[48]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
