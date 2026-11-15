// @852@64@__dt__19NameEntryCameraTaskFv @ 0x009710E0 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[211]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
