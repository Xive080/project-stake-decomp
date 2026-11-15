// "@856@64@__dt__14GmOverCtrlTaskFv" @ 0x0096DE30 (gamemod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int a[15]; };
struct A { virtual ~A(); int b[212]; };
struct B : virtual V, A { virtual ~B(); };
B::~B() {}
