// @3792@64@__dt__10TSonicWaveFv @ 0x009D4990 (bs2mod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int x[15]; };
struct A { virtual ~A(); int a[945]; };
struct C : A, virtual V { virtual ~C(); int c; };
C::~C() {}
