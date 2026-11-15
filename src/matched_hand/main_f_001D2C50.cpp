// @20@64@__dt__17ClothPostMainTaskFv @ 0x001D2C50 (main) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[3]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
