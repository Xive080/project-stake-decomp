// eENBDOF__11DofCtrlTaskFPUi @ 0x001D4E20 (main) - byte-match a mano
// lang: c++
struct DofCtrlTask{ void enable(int); unsigned* eENBDOF(unsigned*); };
unsigned* DofCtrlTask::eENBDOF(unsigned* p){ enable(p[2]); return p+3; }
