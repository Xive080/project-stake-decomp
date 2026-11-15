// @9592@64@__dt__10TSwordFireFv @ 0x009D4980 (bs2mod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int x[15]; };
struct A { virtual ~A(); int a[2395]; };
struct C : A, virtual V { virtual ~C(); int c; };
C::~C() {}
