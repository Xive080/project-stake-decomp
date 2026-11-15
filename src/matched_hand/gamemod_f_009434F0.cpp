// @116@64@__dt__11BnCtrlTask4Fv @ 0x009434F0 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[27]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
