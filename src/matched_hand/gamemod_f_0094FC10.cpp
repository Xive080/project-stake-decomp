// "@28@64@__dt__14EnEtc4Obj2TaskFv" @ 0x0094FC10 (gamemod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int a[15]; };
struct A { virtual ~A(); int b[5]; };
struct B : virtual V, A { virtual ~B(); };
B::~B() {}
