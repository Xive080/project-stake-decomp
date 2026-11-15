// @60@64@__dt__12EnVtxEffCtrlFv @ 0x00943540 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[13]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
