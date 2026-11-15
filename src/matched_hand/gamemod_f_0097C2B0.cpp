// pauseConfigGun1Chg__13PauseMenuTaskFP13PauseMenuTask @ 0x97C2B0 (gamemod) - byte-match a mano
extern char g_00502909_char[64];

void f_0097C2B0(int *a0) {
    int t0 = a0[26];
    signed char *p = (signed char *)(g_00502909_char + t0 * 12);
    *p = ((unsigned)0 < (unsigned)*p) ^ 1;
}
