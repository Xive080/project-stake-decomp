// @392@64@__dt__13TrnKomonoTaskFv @ 0x00220470 (main) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[96]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
