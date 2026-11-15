// SprPutCE__FP7SPR_ARGi @ 0x216B70 (main) - byte-match a mano [verificado con -lang c y c++ -O4,p]
extern char g_004A2238_char[];
int c_001A89F0(...);

void f_00216B70(int *a0, int a1) {
    int t0 = a0[18];
    char *p = g_004A2238_char + t0 * 80;
    if (*(int *)(p + 72) != 0) {
        a0[0] = *(int *)p;
        a0[1] = *(int *)(p + 4);
        a0[2] = *(int *)(p + 8);
        a0[17] = *(int *)(p + 68);
        c_001A89F0(a0, a1, p, t0);
    }
}
