// @392@64@__dt__10KomonoTaskFv @ 0x009F6CC0 (aomod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int x[15]; };
struct A { virtual ~A(); int a[95]; };
struct C : A, virtual V { virtual ~C(); int c; };
C::~C() {}
