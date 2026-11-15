// @52@64@__dt__10DogKeyTaskFv @ 0x009D05E0 (shpmod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[11]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
