// nlCalcSetLayerFogNF @ 0x001A6540 (main) - byte-match a mano
// lang: c
extern void nlCalcSetLayerFog(float a, float b);
void nlCalcSetLayerFogNF(float n, float f){
    float s = f - n;
    if (n == f) { f = 0.0f; s = f; }
    else { s = 1.0f / s; f = -(n * s); }
    nlCalcSetLayerFog(s, f);
}
