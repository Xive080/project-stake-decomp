// FREEOSKBK__13EventCtrlTaskFv @ 0x001E4380 (main) - byte-match a mano
// lang: c++
class EntryDatClass { public: char pad[0x1000]; void freeOskBank(int); };
extern EntryDatClass D_5161E0;
class EventCtrlTask { public: int pad[3]; int *p; void FREEOSKBK(); };
void EventCtrlTask::FREEOSKBK(){ D_5161E0.freeOskBank(p[1]); p += 2; }
