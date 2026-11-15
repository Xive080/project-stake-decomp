// Byte-match a mano. DecBS3Difficulty__9Boss3TaskFiii @ 0x9C7EB0 (bs3mod). Flags: -O4,p (c y c++).
// g_gp_8F88_short[0]/[1] = g_gp_8F88/g_gp_8F8A (par contiguo, ver f_009C4EC0).
extern short g_00500DFC_short[64];
extern short g_gp_8F88_short[2];
extern int g_gp_8C48_int;

void f_009C7EB0_r(int a0, int a1, int a2, int a3) {
    if (g_00500DFC_short[0] == 2) {
        g_gp_8F88_short[0] -= a3;
        g_gp_8F88_short[1] -= a3;
    } else {
        g_gp_8F88_short[0] -= a2;
        g_gp_8F88_short[1] -= a2;
    }
    if (g_gp_8F88_short[0] < 0) g_gp_8F88_short[0] = 0;
    if (g_gp_8F88_short[1] < 0) g_gp_8F88_short[1] = 0;
    g_gp_8C48_int = g_gp_8F88_short[0];
}
