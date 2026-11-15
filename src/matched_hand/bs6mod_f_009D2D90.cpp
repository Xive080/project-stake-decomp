// "@36@64@__dt__16TBoss6AfterImageFv" @ 0x009D2D90 (bs6mod) - byte-match a mano
// lang: c++
// thunk de destructor virtual (base virtual); mwcc lo genera solo
struct Base { int a[15]; virtual ~Base(); };
struct TBoss6AfterImage : virtual Base { char b[28]; virtual ~TBoss6AfterImage(); };
struct Top : TBoss6AfterImage { int c; virtual ~Top(); };
Base::~Base(){}
TBoss6AfterImage::~TBoss6AfterImage(){}
Top::~Top(){}
