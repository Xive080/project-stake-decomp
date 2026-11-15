// "@644@64@__dt__10TBoss6XBatFv" @ 0x009D2D40 (bs6mod) - byte-match a mano
// lang: c++
// thunk de destructor virtual (base virtual); mwcc lo genera solo
struct Base { int a[15]; virtual ~Base(); };
struct TBoss6XBat : virtual Base { char b[636]; virtual ~TBoss6XBat(); };
struct Top : TBoss6XBat { int c; virtual ~Top(); };
Base::~Base(){}
TBoss6XBat::~TBoss6XBat(){}
Top::~Top(){}
