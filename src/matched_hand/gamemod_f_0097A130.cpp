// @180@64@__dt__12TSparkPrtclsFv @ 0x0097A130 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[43]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
