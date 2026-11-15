// 0x009C4EE0 InitBS6Difficulty__Fv (bs6mod) - byte-match -O4,p
extern "C" int c_0096CED0();   // func_96CED0
extern "C" int c_0096CEC0();   // func_96CEC0
struct DiffEntry { int a[6]; };          // 24 bytes
extern DiffEntry D_009D3490[];
struct DiffGp { short a, b; };           // gp-relative: a=-0x7030, b=-0x702E
extern DiffEntry *gDiffTbl;              // gp -0x7028
extern DiffGp gDiffGp;                   // gp -0x7030
extern int gDiffCur;                     // gp -0x73B8
extern "C" int InitBS6Difficulty__Fv(void) {
    int r;
    gDiffTbl = &D_009D3490[c_0096CED0()];
    r = c_0096CEC0();
    gDiffGp.b = r; gDiffGp.a = r; gDiffCur = gDiffGp.a;
    return r;
}
