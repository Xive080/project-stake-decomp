// "@24@64@__dt__13EnEtc4ObjTaskFv" @ 0x0094FC00 (gamemod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int a[15]; };
struct A { virtual ~A(); int b[4]; };
struct B : virtual V, A { virtual ~B(); };
B::~B() {}
