// @36@64@__dt__11TBoss4EgureFv @ 0x009D2A80 (bs4mod) - byte-match a mano
// lang: c++ (thunk de base virtual generado por mwcc; D hereda virtual de V)
struct V { char p[60]; virtual void putEntry(); virtual void put(); virtual ~V(); };
struct D : virtual V { char pad[28]; virtual void putEntry(); virtual void put(); virtual ~D(); };
void D::putEntry(){}
void D::put(){}
D::~D(){}
