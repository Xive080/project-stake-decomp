// "@536@64@__dt__13TBoss6XBulletFv" @ 0x009D2D50 (bs6mod) - byte-match a mano
// lang: c++
// thunk de destructor virtual (base virtual); mwcc lo genera solo
struct Base { int a[15]; virtual ~Base(); };
struct TBoss6XBullet : virtual Base { char b[528]; virtual ~TBoss6XBullet(); };
struct Top : TBoss6XBullet { int c; virtual ~Top(); };
Base::~Base(){}
TBoss6XBullet::~TBoss6XBullet(){}
Top::~Top(){}
