// @100@64@__dt__14BnCtrlTask4PreFv @ 0x00943500 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[23]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
