// @14644@64@__dt__17KomonoTumiageTaskFv @ 0x009F6CB0 (aomod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[3659]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
