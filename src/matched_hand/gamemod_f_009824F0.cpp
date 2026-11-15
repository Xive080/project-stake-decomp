// @68@64@__dt__12TStage5WaterFv @ 0x009824F0 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[15]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
