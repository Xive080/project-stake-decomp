// __ct__12CTrn08KomonoFv @ 0x009EF340 (trnmod) - byte-match a mano
// lang: c++
struct B{ B(); virtual void v(); };
struct C: B{ C(); virtual void v(); };
C::C():B(){}
