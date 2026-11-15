// UrawazaInit__Fv @ 0x1F29A0 (main) - byte-match a mano [verificado con -lang c y c++ -O4,p]
// clave: los 8 bytes 8E90..8E97 como un unico array char[8]; con globales sueltas el scheduler hoistea los sw $zero.
extern char g_gp_8E90_char[8];
extern int g_gp_8C84_int;
extern int g_gp_8E88_int;

void f_001F29A0(void) {
    g_gp_8E90_char[0] = 32;
    g_gp_8E90_char[1] = 32;
    g_gp_8E90_char[2] = 32;
    g_gp_8E90_char[3] = 32;
    g_gp_8E90_char[4] = 32;
    g_gp_8E90_char[5] = 32;
    g_gp_8E90_char[6] = 32;
    g_gp_8C84_int = 0;
    g_gp_8E88_int = 0;
    g_gp_8E90_char[7] = 32;
}
