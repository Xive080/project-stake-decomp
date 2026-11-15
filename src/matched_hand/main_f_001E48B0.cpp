// DOFCTRL__13EventCtrlTaskFv @ 0x001E48B0 (main) - byte-match a mano
// lang: c++
struct DofCtrlTask { int pad; };
extern DofCtrlTask *gDof;
extern unsigned entryEvent(DofCtrlTask*, unsigned);
struct EventCtrlTask { int p[3]; unsigned ev; void DOFCTRL(); };
void EventCtrlTask::DOFCTRL(){ ev = entryEvent(gDof, ev); }
