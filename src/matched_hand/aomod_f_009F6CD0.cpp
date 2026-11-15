// @1540@64@__dt__11Komono3TaskFv @ 0x009F6CD0 (aomod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int x[15]; };
struct A { virtual ~A(); int a[382]; };
struct C : A, virtual V { virtual ~C(); int c; };
C::~C() {}
