// nlRand @ 0x001A7EE0 (main) - byte-match a mano
// lang: c
extern unsigned int seed;
int nlRand(void) { seed = seed * 0x41C64E6D + 0x3039; return (seed >> 16) & 0x7FFF; }
