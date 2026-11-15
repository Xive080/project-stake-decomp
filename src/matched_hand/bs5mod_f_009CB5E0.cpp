// InitSitaMizu__6TBoss5Fv @ 0x9CB5E0 (bs5mod) - byte-match a mano
// lang: c++
extern int g_x;
extern int func_1FC370(int *, int);
extern void func_1E7890(void *, int, int, int);
struct TBoss5 {
    char pad[0x2120];
    char e[37][0xF0];
    void InitSitaMizu();
};
void TBoss5::InitSitaMizu() {
    int i;
    char *p;
    for (i = 0, p = (char *)this; i < 0x25; i++) {
        int r = func_1FC370(&g_x, i + 0xA9F);
        if (i < 5) {
            func_1E7890(p + 0x2120, 0x21000C, r, 0);
        } else {
            func_1E7890(p + 0x2120, 0x21000B, r, 0);
        }
        p += 0xF0;
    }
    *(int *)((char *)this + 0x43D0) = 0;
    *(int *)((char *)this + 0x43D4) = 0;
}
