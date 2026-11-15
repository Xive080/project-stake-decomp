// @376@64@__dt__9EnEtcTaskFv @ 0x00943510 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[92]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
