// "@16@64@__dt__9TMaskCubeFv" @ 0x009501B0 (gamemod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int a[15]; };
struct A { virtual ~A(); int b[2]; };
struct B : virtual V, A { virtual ~B(); };
B::~B() {}
