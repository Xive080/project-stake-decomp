// @380@64@__dt__14TrnKomono2TaskFv @ 0x00223830 (main) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[93]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
