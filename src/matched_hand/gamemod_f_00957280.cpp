// "@7764@64@__dt__13EnVampireTaskFv" @ 0x00957280 (gamemod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int a[15]; };
struct A { virtual ~A(); int b[1939]; };
struct B : virtual V, A { virtual ~B(); };
B::~B() {}
