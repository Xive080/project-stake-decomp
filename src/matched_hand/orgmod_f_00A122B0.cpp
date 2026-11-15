// @44@64@__dt__6McTaskFv @ 0x00A122B0 (orgmod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[9]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
