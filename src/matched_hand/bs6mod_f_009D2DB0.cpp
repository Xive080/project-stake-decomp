// "@56@64@__dt__9TBS6XMoonFv" @ 0x009D2DB0 (bs6mod) - byte-match a mano
// lang: c++
// thunk de destructor virtual (base virtual); mwcc lo genera solo
struct Base { int a[15]; virtual ~Base(); };
struct TBS6XMoon : virtual Base { char b[48]; virtual ~TBS6XMoon(); };
struct Top : TBS6XMoon { int c; virtual ~Top(); };
Base::~Base(){}
TBS6XMoon::~TBS6XMoon(){}
Top::~Top(){}
