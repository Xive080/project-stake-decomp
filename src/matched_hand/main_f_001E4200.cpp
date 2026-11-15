// FREEOSK__13EventCtrlTaskFv @ 0x001E4200 (main) - byte-match a mano
// lang: c++
class EntryDatClass { public: char pad[0x1000]; void freeOneSkin(int); };
extern EntryDatClass D_5161E0;
class EventCtrlTask { public: int pad[3]; int *p; void FREEOSK(); };
void EventCtrlTask::FREEOSK(){ D_5161E0.freeOneSkin(p[1]); p += 2; }
