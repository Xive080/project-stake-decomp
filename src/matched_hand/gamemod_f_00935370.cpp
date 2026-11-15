// "@244@64@__dt__9EnEffTaskFv" @ 0x00935370 (gamemod) - byte-match a mano
// lang: c++
// thunk de destructor virtual (base virtual); mwcc lo genera solo
struct Base { int a[15]; virtual ~Base(); };
struct EnEffTask : virtual Base { char b[236]; virtual ~EnEffTask(); };
struct Top : EnEffTask { int c; virtual ~Top(); };
Base::~Base(){}
EnEffTask::~EnEffTask(){}
Top::~Top(){}
