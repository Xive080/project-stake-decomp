// @300@64@__dt__9EnEtcBoneFv @ 0x00943550 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[73]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
