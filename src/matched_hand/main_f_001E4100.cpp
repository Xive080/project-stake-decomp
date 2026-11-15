// FREEMOT__13EventCtrlTaskFv @ 0x001E4100 (main) - byte-match a mano
// lang: c++
struct EntryDatClass { char pad[0x1000]; void freeBankMot(int); };
extern EntryDatClass D_5161E0;
struct EventCtrlTask { int a; int b; int c; int *p; void FREEMOT(); };
void EventCtrlTask::FREEMOT() {
    D_5161E0.freeBankMot(p[1]);
    p += 2;
}
