// weight100_cut__15OneSkinMgrClassFPA0_ii @ 0x001FEBF0 (main) - byte-match a mano
// lang: c++
struct OneSkinMgrClass { void weight100_cut(int (*a)[1], int k); };
void OneSkinMgrClass::weight100_cut(int (*aa)[1], int key)
{
    int *q;
    int *p;
    int *a;
    int m;
    int n;
    int *g;
    int i;
    int idx;
    a = (int*)aa;
    n = a[0];
    p = a;
    idx = -1;
    p++;
    for (i = 0; i < n; i++) {
        if (key == *p++) { idx = i * 4; break; }
    }
    g = a + ((n + 4) & -4);
    while (g[0] > 0) {
        m = g[1];
        q = g + 4;
        if (m != 0) {
            do {
                if (q[0] == idx && 1.0f == *(float*)(q + 1)) q[0] = -2;
                do { q += 2; } while (q[0] != -1);
                q += 2;
            } while (--m);
        }
        g = (int*)((char*)g + (g[0] + 1) * 16);
    }
}
