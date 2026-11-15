// @340@64@__dt__25TrnKomonoTumiageColliTaskFv @ 0x00220450 (main) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[83]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
