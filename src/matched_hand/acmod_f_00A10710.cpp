// "@8@64@__dt__12DemoCtrlTaskFv" @ 0x00A10710 (acmod) - byte-match a mano
// lang: c++ (thunk de dtor con base virtual)
struct V { int v[15]; virtual ~V(); };
struct P1 { virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
