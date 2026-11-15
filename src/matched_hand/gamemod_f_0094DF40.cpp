// @324@64@__dt__9TFireDustFv @ 0x0094DF40 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[79]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
