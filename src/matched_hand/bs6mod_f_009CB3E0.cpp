// "@8336@64@__dt__9Boss6TaskFv" @ 0x009CB3E0 (bs6mod) - byte-match a mano
// lang: c++
// thunk de destructor virtual (base virtual); mwcc lo genera solo
struct Base { int a[15]; virtual ~Base(); };
struct Boss6Task : virtual Base { char b[8328]; virtual ~Boss6Task(); };
struct Top : Boss6Task { int c; virtual ~Top(); };
Base::~Base(){}
Boss6Task::~Boss6Task(){}
Top::~Top(){}
