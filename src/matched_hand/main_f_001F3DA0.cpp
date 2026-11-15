// Mcchk_Loop__Fv @ 0x1F3DA0 (main) - byte-match a mano [verificado con -lang c y c++ -O4,p]
extern int g_gp_8C60_int;
extern int g_gp_8C1C_int;
extern signed char g_gp_8C14_signedchar;
extern int g_gp_8DC8_int;
extern char g_00500F20_char[64];
extern char g_00500F10_char[64];
int c_001F7370(...);
int c_001A2460(...);
int c_001F33B0(...);
int c_00202E10(...);
int c_001F2FF0(...);

int f_001F3DA0(void) {
    int t3, t4;
    c_001F7370();
    c_001A2460(g_gp_8C60_int);
    t3 = c_001F33B0(g_00500F20_char);
    if (t3 < 5) {
        t4 = g_gp_8C1C_int;
        g_gp_8C1C_int = t4 + 1;
        if (g_gp_8C14_signedchar != 0) {
            g_gp_8DC8_int = 0;
            c_00202E10(t4 + 1);
            t3 = c_001F2FF0(g_00500F10_char);
        }
    }
    return t3;
}
