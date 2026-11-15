// GameScreenTask thunk (this-adjust, virtual base) @ 0x00203630 (main) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[2]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
