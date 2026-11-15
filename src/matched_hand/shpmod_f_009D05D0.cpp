// @7340@__dt__12OriginalTaskFv @ 0x009D05D0 (shpmod) - byte-match a mano
// lang: c++
struct A{ char p[0x1CA8]; virtual void a(); };
struct B{ virtual void b(); virtual ~B(); };
struct C: A, B { ~C(); };
C::~C(){}
