// ENTRYENVTX__13EventCtrlTaskFv @ 0x001E4140 (main) - byte-match a mano
// lang: c++
struct EntryDatClass { char pad[0x1000]; void entryEnVtx(int); };
extern EntryDatClass D_5161E0;
struct EventCtrlTask { int a; int b; int c; int *p; void ENTRYENVTX(); };
void EventCtrlTask::ENTRYENVTX() {
    D_5161E0.entryEnVtx(p[1]);
    p += 2;
}
