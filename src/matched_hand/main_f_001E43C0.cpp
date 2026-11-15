// ENTRYCLVTX__13EventCtrlTaskFv @ 0x001E43C0 (main) - byte-match a mano
// lang: c++
class EntryDatClass { public: char pad[0x1000]; void entryClVtx(int); };
extern EntryDatClass D_5161E0;
class EventCtrlTask { public: int pad[3]; int *p; void ENTRYCLVTX(); };
void EventCtrlTask::ENTRYCLVTX(){ D_5161E0.entryClVtx(p[1]); p += 2; }
