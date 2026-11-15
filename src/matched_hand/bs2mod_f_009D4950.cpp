// @72@64@__dt__9TBoss2EffFv @ 0x009D4950 (bs2mod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int x[15]; };
struct A { virtual ~A(); int a[15]; };
struct C : A, virtual V { virtual ~C(); int c; };
C::~C() {}
