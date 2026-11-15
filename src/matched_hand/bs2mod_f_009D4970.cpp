// @5340@64@__dt__12TZanzoEffectFv @ 0x009D4970 (bs2mod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int x[15]; };
struct A { virtual ~A(); int a[1332]; };
struct C : A, virtual V { virtual ~C(); int c; };
C::~C() {}
