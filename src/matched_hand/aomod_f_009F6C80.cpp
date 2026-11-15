// @524@64@__dt__8ItemTaskFv @ 0x009F6C80 (aomod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[129]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
