// @32@64@__dt__15TBoss2DamageEffFv @ 0x009D49C0 (bs2mod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int x[15]; };
struct A { virtual ~A(); int a[5]; };
struct C : A, virtual V { virtual ~C(); int c; };
C::~C() {}
