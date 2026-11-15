// ENTRYTEX__13EventCtrlTaskFv @ 0x001E3E40 (main) - byte-match a mano
// lang: c++
struct EntryDatClass { char pad[0x1000]; void entryBankTex(int); };
extern EntryDatClass D_5161E0;
struct EventCtrlTask { int a; int b; int c; int *p; void ENTRYTEX(); };
void EventCtrlTask::ENTRYTEX() {
    D_5161E0.entryBankTex(p[1]);
    p += 2;
}
