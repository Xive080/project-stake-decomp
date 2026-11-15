// FREECOLLI__13EventCtrlTaskFv @ 0x001E4680 (main) - byte-match a mano
// lang: c++
class EntryDatClass { public: char pad[0x1000]; void freeColli(int); };
extern EntryDatClass D_5161E0;
class EventCtrlTask { public: int pad[3]; int *p; void FREECOLLI(); };
void EventCtrlTask::FREECOLLI(){ D_5161E0.freeColli(p[1]); p += 2; }
