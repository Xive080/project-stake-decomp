// @8@64@__dt__20TReflectingWaterPostFv @ 0x00982530 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
