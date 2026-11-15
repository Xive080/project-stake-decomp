// @8136@64@__dt__7NpcTaskFv @ 0x009780D0 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[2032]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
