// @76@64@__dt__McSaveTaskFv @ 0x001F89B0 (main) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[17]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
