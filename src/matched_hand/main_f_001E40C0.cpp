// ENTRYMOT__13EventCtrlTaskFv @ 0x001E40C0 (main) - byte-match a mano
// lang: c++
struct EntryDatClass { char pad[0x1000]; void entryBankMot(int); };
extern EntryDatClass D_5161E0;
struct EventCtrlTask { int a; int b; int c; int *p; void ENTRYMOT(); };
void EventCtrlTask::ENTRYMOT() {
    D_5161E0.entryBankMot(p[1]);
    p += 2;
}
