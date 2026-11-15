// Byte-match a mano. InitBS3Difficulty__Fv @ 0x9C4EC0 (bs3mod). Flags: -O4,p (c y c++).
// g_gp_8F88_short[0] = g_gp_8F88 y [1] = g_gp_8F8A (par contiguo en .sbss; declarado como array
// para que el compilador los trate como alias, como en el original).
int c_0096CED0();
int c_0096CEC0();
extern char g_009D0C90_char[64];
extern int g_gp_8F90_int;
extern short g_gp_8F88_short[2];
extern int g_gp_8C48_int;

int f_009C4EC0_r(void) {
    int t0, t1;
    t0 = c_0096CED0();
    g_gp_8F90_int = (int)g_009D0C90_char + ((t0 * 3) << 3);
    t1 = c_0096CEC0();
    g_gp_8F88_short[1] = t1;
    g_gp_8F88_short[0] = t1;
    g_gp_8C48_int = g_gp_8F88_short[0];
    return t1;
}
