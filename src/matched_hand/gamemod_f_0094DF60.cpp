// @176@64@__dt__13TAdverOkimonoFv @ 0x0094DF60 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[42]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
