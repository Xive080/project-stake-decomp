// @14928@64@__dt__12HuntFileTaskFv @ 0x009C9FE0 (hntmod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[3730]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
