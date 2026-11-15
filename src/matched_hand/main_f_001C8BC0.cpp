// @80@64@__dt__10BGCtrlTaskFv @ 0x001C8BC0 (main) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[18]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
