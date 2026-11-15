// "@8@64@__dt__15WaitPosCtrlTaskFv" @ 0x009362F0 (gamemod) - byte-match a mano
// lang: c++
// thunk de destructor virtual (base virtual); mwcc lo genera solo
struct Base { int a[15]; virtual ~Base(); };
struct WaitPosCtrlTask : virtual Base { virtual ~WaitPosCtrlTask(); };
struct Top : WaitPosCtrlTask { int c; virtual ~Top(); };
Base::~Base(){}
WaitPosCtrlTask::~WaitPosCtrlTask(){}
Top::~Top(){}
