// @824@64@__dt__McchkTaskFv @ 0x001F8970 (main) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[204]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
