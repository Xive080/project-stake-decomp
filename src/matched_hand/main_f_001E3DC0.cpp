// ENTRYBANK__13EventCtrlTaskFv @ 0x001E3DC0 (main) - byte-match a mano
// lang: c++
struct EntryDatClass { char pad[0x1000]; void entryBankObj(int); };
extern EntryDatClass D_5161E0;
struct EventCtrlTask { int a; int b; int c; int *p; void ENTRYBANK(); };
void EventCtrlTask::ENTRYBANK() {
    D_5161E0.entryBankObj(p[1]);
    p += 2;
}
