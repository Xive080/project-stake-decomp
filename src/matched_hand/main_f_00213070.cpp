// AddPlayerHitNum__Fi @ 0x213070 (main) - byte-match a mano
extern char g_00500798_char[64];
extern char g_005007A0_char[64];

void f_00213070(int a0) {
    int o = a0 * 840;
    (*(int *)(g_00500798_char + o))++;
    (*(int *)(g_005007A0_char + o))++;
}
