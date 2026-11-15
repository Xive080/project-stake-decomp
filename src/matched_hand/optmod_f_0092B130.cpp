// JvsConnect_Loop__Fv @ 0x92B130 (optmod) - byte-match a mano [verificado con -lang c -O4,p]
int c_002030D0(...);
int c_001A2460(...);
int c_001F33B0(...);
int c_001F2FF0(...);
extern char g_00500F10_char[64];
extern char g_00500F20_char[64];
extern signed char g_gp_8C14_signedchar;
extern char g_gp_8C18_char;
extern int g_gp_8C1C_int;
extern int g_gp_8C60_int;

int f_0092B130(void) {
    int t0;
    int t1;
    int t2;
    int t3;
    int t4;
    signed char t5;
    int t6;
    int m0;
    int m1;
    t0 = c_002030D0();
    t1 = g_gp_8C60_int;
    t2 = c_001A2460(t1);
    t3 = c_001F33B0(((int)g_00500F20_char));
    if (!((t3 < 5) == 0)) {
    t4 = g_gp_8C1C_int;
    t5 = g_gp_8C14_signedchar;
    g_gp_8C1C_int = (t4 + 1);
    if (!(t5 == 0)) {
    g_gp_8C18_char = 1;
    t6 = c_001F2FF0(((int)g_00500F10_char));
    m0 = t6;
    } else {
    m0 = t3;
    }
    m1 = m0;
    } else {
    m1 = t3;
    }
    return m1;
}
