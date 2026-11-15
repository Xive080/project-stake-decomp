// Adver2_Loop__Fv @ 0xA0FB70 (acmod) - byte-match a mano [verificado con -lang c -O4,p]
int c_001A2460(...);
int c_001F33B0(...);
int c_00202E10(...);
int c_001F2FF0(...);
extern char g_00500F10_char[64];
extern char g_00500F20_char[64];
extern signed char g_gp_8C14_signedchar;
extern int g_gp_8C1C_int;
extern int g_gp_8C60_int;

int f_00A0FB70(void) {
    int t0;
    int t1;
    int t2;
    int t3;
    signed char t4;
    int t5;
    int t6;
    int m0;
    int m1;
    t0 = g_gp_8C60_int;
    t1 = c_001A2460(t0);
    t2 = c_001F33B0(((int)g_00500F20_char));
    if (!((t2 < 5) == 0)) {
    t3 = g_gp_8C1C_int;
    t4 = g_gp_8C14_signedchar;
    g_gp_8C1C_int = (t3 + 1);
    if (!(t4 == 0)) {
    t5 = c_00202E10((t3 + 1));
    t6 = c_001F2FF0(((int)g_00500F10_char));
    m0 = t6;
    } else {
    m0 = t2;
    }
    m1 = m0;
    } else {
    m1 = t2;
    }
    return m1;
}
