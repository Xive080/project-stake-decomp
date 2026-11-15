// entryBankObj_STAT_017__12PolyMgrClassFv @ 0x00213FB0 (main) - byte-match a mano
// lang: c++
struct Ent { char p[0xC]; int st; };
struct PolyMgrClass {
    Ent *e;
    int entryBankObj_STAT_017();
};
int PolyMgrClass::entryBankObj_STAT_017() {
    *(int*)0x9143E4 = *(int*)0x9143E4 + 8;
    *(short*)0x9143E8 += 1;
    if (((int*)*(int*)0x9143E4)[1] >= 0) { e->st = 5; return 1; }
    e->st = 7;
    return 1;
}
