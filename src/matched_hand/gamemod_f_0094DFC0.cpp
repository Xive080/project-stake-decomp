// "@60@64@__dt__12TSt4BgKemuriFv" @ 0x0094DFC0 (gamemod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int a[15]; };
struct A { virtual ~A(); int b[13]; };
struct B : virtual V, A { virtual ~B(); };
B::~B() {}
