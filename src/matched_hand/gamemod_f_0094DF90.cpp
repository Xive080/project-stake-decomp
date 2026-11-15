// @148@64@__dt__9TBlurLineFv @ 0x0094DF90 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[35]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
