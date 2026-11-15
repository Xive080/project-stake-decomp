// FREEENVTX__13EventCtrlTaskFv @ 0x001E4180 (main) - byte-match a mano
// lang: c++
struct EntryDatClass { char pad[0x1000]; void freeEnVtx(int); };
extern EntryDatClass D_5161E0;
struct EventCtrlTask { int a; int b; int c; int *p; void FREEENVTX(); };
void EventCtrlTask::FREEENVTX() {
    D_5161E0.freeEnVtx(p[1]);
    p += 2;
}
