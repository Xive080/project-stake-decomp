// ENTRYSPR__13EventCtrlTaskFv @ 0x001E3EC0 (main) - byte-match a mano
// lang: c++
struct EntryDatClass { char pad[0x1000]; void entryBankSpr(int); };
extern EntryDatClass D_5161E0;
struct EventCtrlTask { int a; int b; int c; int *p; void ENTRYSPR(); };
void EventCtrlTask::ENTRYSPR() {
    D_5161E0.entryBankSpr(p[1]);
    p += 2;
}
