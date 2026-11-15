// @1656@64@__dt__14TBoss2WarpEff2Fv @ 0x009D4940 (bs2mod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int x[15]; };
struct A { virtual ~A(); int a[411]; };
struct C : A, virtual V { virtual ~C(); int c; };
C::~C() {}
