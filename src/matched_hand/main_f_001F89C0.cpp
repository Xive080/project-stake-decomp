// @876@64@__dt__McLoadTaskFv @ 0x001F89C0 (main) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[217]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
