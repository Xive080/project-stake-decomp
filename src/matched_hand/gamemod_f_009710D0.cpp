// @332@64@__dt__18NameEntryCharaTaskFv @ 0x009710D0 (gamemod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[81]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
