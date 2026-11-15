// "@636@64@__dt__13TBoss6B5WaterFv" @ 0x009D2D70 (bs6mod) - byte-match a mano
// lang: c++
// thunk de destructor virtual (base virtual); mwcc lo genera solo
struct Base { int a[15]; virtual ~Base(); };
struct TBoss6B5Water : virtual Base { char b[628]; virtual ~TBoss6B5Water(); };
struct Top : TBoss6B5Water { int c; virtual ~Top(); };
Base::~Base(){}
TBoss6B5Water::~TBoss6B5Water(){}
Top::~Top(){}
