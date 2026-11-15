// @5232@64@__dt__15KomonoRigidTaskFv @ 0x009F6C90 (aomod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[1306]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
