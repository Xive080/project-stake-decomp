// "@60@64@__dt__18TBoss6_2CameraCtrlFv" @ 0x009D2DA0 (bs6mod) - byte-match a mano
// lang: c++
// thunk de destructor virtual (base virtual); mwcc lo genera solo
struct Base { int a[15]; virtual ~Base(); };
struct TBoss6_2CameraCtrl : virtual Base { char b[52]; virtual ~TBoss6_2CameraCtrl(); };
struct Top : TBoss6_2CameraCtrl { int c; virtual ~Top(); };
Base::~Base(){}
TBoss6_2CameraCtrl::~TBoss6_2CameraCtrl(){}
Top::~Top(){}
