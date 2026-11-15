// ENTRYOSK__13EventCtrlTaskFv @ 0x001E41C0 (main) - byte-match a mano
// lang: c++
struct EntryDatClass { char pad[0x1000]; void entryOneSkin(int); };
extern EntryDatClass D_5161E0;
struct EventCtrlTask { int a; int b; int c; int *p; void ENTRYOSK(); };
void EventCtrlTask::ENTRYOSK() {
    D_5161E0.entryOneSkin(p[1]);
    p += 2;
}
