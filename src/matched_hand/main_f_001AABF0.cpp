// nlObjPutPushFadeColor @ 0x001AABF0 (main) - byte-match a mano
// lang: c
extern int D_306300[];
extern float D_307A50[];
extern int g_idx;
void nlObjPutPushFadeColor(void) {
    float *s = (float*)D_306300;
    float *d;
    g_idx = (g_idx - 1) & 0xF;
    d = D_307A50 + g_idx * 8;
    d[0] = s[0x30/4];
    d[4] = s[0x40/4];
    d[1] = s[0x34/4];
    d[5] = s[0x44/4];
    d[2] = s[0x38/4];
    d[6] = s[0x48/4];
    d[3] = s[0x3C/4];
    d[7] = s[0x4C/4];
}
