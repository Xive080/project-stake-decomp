// "@852@64@__dt__16Adver2CameraTaskFv" @ 0x00A10340 (acmod) - byte-match a mano
// lang: c++ (thunk de dtor con base virtual)
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[211]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
