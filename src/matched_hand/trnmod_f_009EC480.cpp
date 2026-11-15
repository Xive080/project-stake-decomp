// @7536@__dt__14TrnGeneralTaskFv @ 0x009EC480 (trnmod) - byte-match a mano
// lang: c++
struct A{ char p[0x1D6C]; virtual void a(); };
struct B{ virtual void b(); virtual ~B(); };
struct C: A, B { ~C(); };
C::~C(){}
