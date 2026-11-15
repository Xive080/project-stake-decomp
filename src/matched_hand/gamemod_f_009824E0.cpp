// @72@64@__dt__13TStage4DarkBGFv @ 0x009824E0 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[16]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
