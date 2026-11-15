// nlSetFogNF @ 0x001A6500 (main) - byte-match a mano
// lang: c
extern void nlSetFog(float a, float b);
void nlSetFogNF(float n, float f){
 float d;
 d = f - n;
 if (n == f) { f = 0.0f; d = f; }
 else { d = 1.0f / d; f = -(n * d); }
 nlSetFog(d, f);
}
