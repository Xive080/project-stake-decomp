// ITEMSET__13EventCtrlTaskFv @ 0x1E3B00 (main) - byte-match a mano
extern char g_00500E10_char[64];

void f_001E3B00(int a0) {
    int t0, t1, t2;
    t0 = (*(int *)(a0 + 12));
    t1 = (*(int *)(t0 + 8));
    if (!(t1 != 0)) {
        t2 = (*(int *)(t0 + 4));
        g_00500E10_char[t2] = 0;
    } else {
        t2 = (*(int *)(t0 + 4));
        g_00500E10_char[t2] = t1;
    }
    t0 = (*(int *)(a0 + 12));
    (*(int *)(a0 + 12)) = (t0 + 12);
}
