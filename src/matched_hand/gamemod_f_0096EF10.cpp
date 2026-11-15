// FirstSetMapFlag__Fv @ 0x96EF10 (gamemod) - byte-match a mano [verificado con -lang c -O4,p]
// g_gp_9060 y g_gp_9064 son dos campos contiguos de un struct pequeno (sdata); g_gp_9058 va aparte.
struct MapFlagPair { int x; int y; };
extern struct MapFlagPair g_gp_9060_pair;
extern int g_gp_9058_int;

void f_0096EF10(void) {
    g_gp_9060_pair.x = -1;
    g_gp_9058_int = 0;
    g_gp_9060_pair.y = -1;
}
