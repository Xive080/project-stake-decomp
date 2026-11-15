// nlMatrixMode @ 0x001A4CE0 (main) - byte-match a mano
// lang: c
typedef struct { float x, y, z, w; } V4;
extern V4 D_304B20[];
extern signed char g_mode;
extern int D_304B28[];
extern unsigned short D_304B2E[];
void func_001AFD54(int);
void func_001B00E0(int);
void func_001B08A4(unsigned short);
void f(int m) {
    func_001AFD54(0);
    D_304B20[g_mode] = D_304B20[0];
    g_mode = m;
    D_304B20[0] = D_304B20[g_mode];
    func_001B00E0(D_304B28[0]);
    func_001B08A4(D_304B2E[0]);
}
