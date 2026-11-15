// @492@64@__dt__11TrainingBatFv @ 0x009EDC80 (trnmod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[121]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
