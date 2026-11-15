// InitJumonMahoujin__6TBoss4Fv @ 0x9CE950 (bs4mod) - byte-match a mano
// lang: c++
extern int g_x;
extern int func_1FC370(int *, int);
extern void func_1E7890(void *, int, int, int);
extern void func_1E91C0(void *, int);
struct TBoss4 {
    char pad[0x2164];
    char e[8][0xF0];
    void InitJumonMahoujin();
};
void TBoss4::InitJumonMahoujin() {
    int i;
    char *p;
    *(int *)((char *)this + 0x28E4) = 0;
    *(int *)((char *)this + 0x28E8) = 0;
    p = (char *)this;
    for (i = 0; i < 8; i++) {
        int r = func_1FC370(&g_x, i + 0x9DE);
        if (i < 4) {
            func_1E7890(p + 0x2164, 0x200042, r, 0);
        } else {
            func_1E7890(p + 0x2164, 0x200040, r, 0);
        }
        func_1E91C0(p + 0x2164, 1);
        p += 0xF0;
    }
}
