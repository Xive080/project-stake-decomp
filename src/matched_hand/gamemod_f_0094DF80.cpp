// @44@64@__dt__11THeatScreenFv @ 0x0094DF80 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[9]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
