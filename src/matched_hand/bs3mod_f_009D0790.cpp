// @8@64@__dt__12TBS3ElevatorFv @ 0x009D0790 (bs3mod) - byte-match a mano
// lang: c++ (thunk de base virtual generado por mwcc; D hereda virtual de V)
struct V { char p[60]; virtual void putEntry(); virtual void put(); virtual ~V(); };
struct D : virtual V {  virtual void putEntry(); virtual void put(); virtual ~D(); };
void D::putEntry(){}
void D::put(){}
D::~D(){}
