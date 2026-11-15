// @28@64@__dt__13EventCtrlTaskFv @ 0x001E50A0 (main) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[5]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
