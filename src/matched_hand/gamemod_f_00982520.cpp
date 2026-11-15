// @716@64@__dt__16TReflectingWaterFv @ 0x00982520 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[177]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
