// calc__7CFcurveFP8_KEYDATAif @ 0x001E7490 (main) - byte-match a mano
// lang: c++
struct _KEYDATA { int i0; float t; float f8; float fC; float v; };
struct CFcurve { float calc(_KEYDATA *k, int idx, float x); };
float CFcurve::calc(_KEYDATA *k, int idx, float x) {
  _KEYDATA *a = (_KEYDATA *)((char *)(idx * 20) + (int)k);
  _KEYDATA *b = a + 1;
  float s = x - a->t;
  float s2 = s * s;
  float s3 = s2 * s;
  float d = b->t - a->t;
  float d2 = d * d;
  float d3 = d2 * d;
  float h00 = 1.0f + (2.0f * s3 / d3 - 3.0f * s2 / d2);
  float t3 = 3.0f * s2 / d2;
  float q = -2.0f * s3 / d3;
  float h01 = q + t3;
  float h10 = s + (s3 / d2 - 2.0f * s2 / d);
  float h11 = s3 / d2 - s2 / d;
  return h00 * a->v + h01 * b->v + h10 * a->fC + h11 * b->f8;
}
