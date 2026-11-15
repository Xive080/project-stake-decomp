// "@7688@64@__dt__14Boss6XWingTaskFv" @ 0x009D2D30 (bs6mod) - byte-match a mano
// lang: c++
// thunk de destructor virtual (base virtual); mwcc lo genera solo
struct Base { int a[15]; virtual ~Base(); };
struct Boss6XWingTask : virtual Base { char b[7680]; virtual ~Boss6XWingTask(); };
struct Top : Boss6XWingTask { int c; virtual ~Top(); };
Base::~Base(){}
Boss6XWingTask::~Boss6XWingTask(){}
Top::~Top(){}
