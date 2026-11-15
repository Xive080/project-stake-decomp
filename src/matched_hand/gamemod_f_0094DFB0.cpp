// @1536@64@__dt__15TSt4KieruKaidanFv @ 0x0094DFB0 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[382]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
