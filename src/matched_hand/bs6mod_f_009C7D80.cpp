// DecBS6Difficulty__9Boss6TaskFiii @ 0x9C7D80 (bs6mod) - byte-match a mano [verificado con -lang c -O4,p]
// Truco: las dos shorts gp consecutivas (8FD0, 8FD2) se declaran como un array de 2 para que el
// scheduler no entrelace los lh/sh.
extern short g_00500DFC_short[64];
extern short g_gp_8FD0_short[2];
extern int g_gp_8C48_int;

void f_009C7D80(int a0, int a1, int a2, int a3) {
    if (g_00500DFC_short[0] == 2) {
        g_gp_8FD0_short[0] -= a3;
        g_gp_8FD0_short[1] -= a3;
    } else {
        g_gp_8FD0_short[0] -= a2;
        g_gp_8FD0_short[1] -= a2;
    }
    if (g_gp_8FD0_short[0] < 0) g_gp_8FD0_short[0] = 0;
    if (g_gp_8FD0_short[1] < 0) g_gp_8FD0_short[1] = 0;
    g_gp_8C48_int = g_gp_8FD0_short[0];
}
