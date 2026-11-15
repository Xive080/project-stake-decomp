// nlObjPutScaleFadeColor @ 0x001AAB20 (main) - byte-match a mano
// lang: c
typedef struct { float v; int p[3]; } B;
extern volatile B g0, g1, g2, g4, g5, g6, g7;
void f(float a, float b, float c, float d, float e, float f_)
{
    float t;
    g0.v *= a;
    g1.v *= b;
    g2.v *= c;
    g4.v *= d;
    g5.v *= e;
    g6.v *= f_;
    t = (g4.v + g5.v + g6.v) / 3.0f;
    g7.v *= t;
}
