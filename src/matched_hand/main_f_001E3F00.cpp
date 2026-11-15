// FREESPR__13EventCtrlTaskFv @ 0x001E3F00 (main) - byte-match a mano
// lang: c++
struct EntryDatClass { char pad[0x1000]; void freeBankSpr(int); };
extern EntryDatClass D_5161E0;
struct EventCtrlTask { int a; int b; int c; int *p; void FREESPR(); };
void EventCtrlTask::FREESPR() {
    D_5161E0.freeBankSpr(p[1]);
    p += 2;
}
