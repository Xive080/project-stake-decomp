// ENTRYCOLLI__13EventCtrlTaskFv @ 0x001E4640 (main) - byte-match a mano
// lang: c++
class EntryDatClass { public: char pad[0x1000]; void entryColli(int); };
extern EntryDatClass D_5161E0;
class EventCtrlTask { public: int pad[3]; int *p; void ENTRYCOLLI(); };
void EventCtrlTask::ENTRYCOLLI(){ D_5161E0.entryColli(p[1]); p += 2; }
