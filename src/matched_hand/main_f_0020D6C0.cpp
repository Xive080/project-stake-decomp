// PeopleTask thunk (this-adjust, virtual base) @ 0x0020D6C0 (main) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[1978]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
