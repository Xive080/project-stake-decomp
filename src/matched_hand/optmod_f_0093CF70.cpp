// @308@64@__dt__12CsOptionTaskFv @ 0x0093CF70 (optmod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[75]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
