// @12@64@__dt__15TrainingObjTaskFv @ 0x009EDC70 (trnmod) - byte-match a mano
// lang: c++
struct V { int v[15]; virtual ~V(); };
struct P1 { int a[1]; virtual ~P1(); };
struct C : P1, virtual V { virtual ~C(); };
C::~C() {}
