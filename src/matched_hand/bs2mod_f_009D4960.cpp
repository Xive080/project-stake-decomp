// @44@64@__dt__14TBoss2xTameEffFv @ 0x009D4960 (bs2mod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int x[15]; };
struct A { virtual ~A(); int a[8]; };
struct C : A, virtual V { virtual ~C(); int c; };
C::~C() {}
