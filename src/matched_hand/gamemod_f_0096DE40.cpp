// "@852@64@__dt__16GmOverCameraTaskFv" @ 0x0096DE40 (gamemod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int a[15]; };
struct A { virtual ~A(); int b[211]; };
struct B : virtual V, A { virtual ~B(); };
B::~B() {}
