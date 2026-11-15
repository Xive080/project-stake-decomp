// @228@64@__dt__11EnEtcAttachFv @ 0x00943560 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[55]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
