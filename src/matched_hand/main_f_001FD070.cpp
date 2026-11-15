// entryBodyNo__15OneSkinMgrClassFP11DATAENT_REQ @ 0x1FD070 (main) - byte-match a mano
// lang: c++
struct DATAENT_REQ { int a, b, c, mode; };
struct OneSkinMgrClass {
    void entryBodyNo(DATAENT_REQ *);
    void entryBodyNo_STAT_00(DATAENT_REQ *);
    void entryBodyNo_STAT_01(DATAENT_REQ *);
    void entryBodyNo_STAT_02(DATAENT_REQ *);
    void entryBodyNo_STAT_03(DATAENT_REQ *);
    void entryBodyNo_STAT_04(DATAENT_REQ *);
};
void OneSkinMgrClass::entryBodyNo(DATAENT_REQ *r)
{
    int m = r->mode;
    if (m == 4) goto L4;
    if (m == 3) goto L3;
    if (m == 2) goto L2;
    if (m == 1) goto L1;
    entryBodyNo_STAT_00(r);
    goto E;
L1: entryBodyNo_STAT_01(r);
    goto E;
L2: entryBodyNo_STAT_02(r);
    goto E;
L3: entryBodyNo_STAT_03(r);
    goto E;
L4: entryBodyNo_STAT_04(r);
E:;
}
