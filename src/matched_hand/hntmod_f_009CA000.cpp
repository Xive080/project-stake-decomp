// @40@64@__dt__17HuntFileMovieTaskFv @ 0x009CA000 (hntmod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[8]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
