// ENTRYOSKBK__13EventCtrlTaskFv @ 0x001E4340 (main) - byte-match a mano
// lang: c++
class EntryDatClass { public: char pad[0x1000]; void entryOskBank(int); };
extern EntryDatClass D_5161E0;
class EventCtrlTask { public: int pad[3]; int *p; void ENTRYOSKBK(); };
void EventCtrlTask::ENTRYOSKBK(){ D_5161E0.entryOskBank(p[1]); p += 2; }
