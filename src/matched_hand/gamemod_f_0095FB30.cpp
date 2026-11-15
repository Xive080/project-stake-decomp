// "@8196@64@__dt__12EnZombieTaskFv" @ 0x0095FB30 (gamemod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int a[15]; };
struct A { virtual ~A(); int b[2047]; };
struct B : virtual V, A { virtual ~B(); };
B::~B() {}
