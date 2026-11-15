// GameMission__Fv @ 0x96D240 (gamemod) - byte-match a mano [verificado con -lang c -O4,p]
int c_001A2460(...);
int c_001F33B0(...);
int c_0096D0B0(...);
extern char g_00500F20_char[64];
extern int g_gp_8C60_int;

int f_0096D240(void) {
    int t0;
    int t1;
    int t2;
    int t3;
    int m0;
    t0 = g_gp_8C60_int;
    t1 = c_001A2460(t0);
    t2 = c_001F33B0(((int)g_00500F20_char));
    if (!((t2 < 3) == 0)) {
        t3 = c_0096D0B0();
        m0 = t3;
    } else {
        m0 = t2;
    }
    return m0;
}
