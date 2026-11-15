// "@22428@64@__dt__13TBoss6XShadowFv" @ 0x009D2D80 (bs6mod) - byte-match a mano
// lang: c++
// thunk de destructor virtual (base virtual); mwcc lo genera solo
struct Base { int a[15]; virtual ~Base(); };
struct TBoss6XShadow : virtual Base { char b[22420]; virtual ~TBoss6XShadow(); };
struct Top : TBoss6XShadow { int c; virtual ~Top(); };
Base::~Base(){}
TBoss6XShadow::~TBoss6XShadow(){}
Top::~Top(){}
