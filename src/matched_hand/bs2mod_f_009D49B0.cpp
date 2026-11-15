// @28@64@__dt__18TSonicWaveEffHahenFv @ 0x009D49B0 (bs2mod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int x[15]; };
struct A { virtual ~A(); int a[4]; };
struct C : A, virtual V { virtual ~C(); int c; };
C::~C() {}
