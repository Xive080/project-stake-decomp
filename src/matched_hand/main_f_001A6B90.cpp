// nlLightGlobalAmbient @ 0x001A6B90 (main) - byte-match a mano
// lang: c
extern float g[4];
void nlLightGlobalAmbient(float *p)
{
    g[0] = p[0];
    g[1] = p[1];
    g[2] = p[2];
    g[3] = p[3];
    g[0] = 0.3f * g[1] + 0.59f * g[2] + 0.11f * g[3];
}
