// FREEBANK__13EventCtrlTaskFv @ 0x001E3E00 (main) - byte-match a mano
// lang: c++
struct EntryDatClass { char pad[0x1000]; void freeBankObj(int); };
extern EntryDatClass D_5161E0;
struct EventCtrlTask { int a; int b; int c; int *p; void FREEBANK(); };
void EventCtrlTask::FREEBANK() {
    D_5161E0.freeBankObj(p[1]);
    p += 2;
}
