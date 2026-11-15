// CHGADXPT__13EventCtrlTaskFv @ 0x001E3AA0 (main) - byte-match a mano
// lang: c++
struct EntryDatClass { char pad[0x1000]; void chgAdxStgPartition(int); };
extern EntryDatClass D_5161E0;
struct EventCtrlTask { int a; int b; int c; int *p; void CHGADXPT(); };
void EventCtrlTask::CHGADXPT() {
    D_5161E0.chgAdxStgPartition(p[1]);
    p += 2;
}
