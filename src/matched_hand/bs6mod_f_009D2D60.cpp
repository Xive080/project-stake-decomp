// "@776@64@__dt__13TBoss6XB4MaskFv" @ 0x009D2D60 (bs6mod) - byte-match a mano
// lang: c++
// thunk de destructor virtual (base virtual); mwcc lo genera solo
struct Base { int a[15]; virtual ~Base(); };
struct TBoss6XB4Mask : virtual Base { char b[768]; virtual ~TBoss6XB4Mask(); };
struct Top : TBoss6XB4Mask { int c; virtual ~Top(); };
Base::~Base(){}
TBoss6XB4Mask::~TBoss6XB4Mask(){}
Top::~Top(){}
