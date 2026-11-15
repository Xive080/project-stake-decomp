// FREECLVTX__13EventCtrlTaskFv @ 0x001E4400 (main) - byte-match a mano
// lang: c++
class EntryDatClass { public: char pad[0x1000]; void freeClVtx(int); };
extern EntryDatClass D_5161E0;
class EventCtrlTask { public: int pad[3]; int *p; void FREECLVTX(); };
void EventCtrlTask::FREECLVTX(){ D_5161E0.freeClVtx(p[1]); p += 2; }
