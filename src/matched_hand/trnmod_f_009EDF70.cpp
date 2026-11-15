// __ct__12CTrn05KomonoFv @ 0x009EDF70 (trnmod) - byte-match a mano
// lang: c++
struct B{ B(); virtual void v(); };
struct C: B{ C(); virtual void v(); };
C::C():B(){}
