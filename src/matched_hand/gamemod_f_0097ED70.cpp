// @9744@64@__dt__10ResultTaskFv @ 0x0097ED70 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[2434]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
