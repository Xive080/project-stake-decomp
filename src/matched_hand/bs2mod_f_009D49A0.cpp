// @260@64@__dt__13TSonicWaveEffFv @ 0x009D49A0 (bs2mod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int x[15]; };
struct A { virtual ~A(); int a[62]; };
struct C : A, virtual V { virtual ~C(); int c; };
C::~C() {}
