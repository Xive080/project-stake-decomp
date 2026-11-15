// nlObjPutSetFadeColorOffset @ 0x001AAA70 (main) - byte-match a mano
// lang: c
extern float g[];
void nlObjPutSetFadeColorOffset(float r, float gg, float b){
    g[0] = r; g[1] = gg; g[2] = b;
    g[3] = (b + (r + gg)) / 3.0f;
}
