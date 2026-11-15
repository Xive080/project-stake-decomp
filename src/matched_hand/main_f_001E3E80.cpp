// FREETEX__13EventCtrlTaskFv @ 0x001E3E80 (main) - byte-match a mano
// lang: c++
struct EntryDatClass { char pad[0x1000]; void freeBankTex(int); };
extern EntryDatClass D_5161E0;
struct EventCtrlTask { int a; int b; int c; int *p; void FREETEX(); };
void EventCtrlTask::FREETEX() {
    D_5161E0.freeBankTex(p[1]);
    p += 2;
}
