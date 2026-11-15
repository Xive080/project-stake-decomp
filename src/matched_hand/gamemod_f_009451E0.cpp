// mmm_strip_prism__FP19tagNL_PF_StripParamiPv @ 0x009451E0 (gamemod) - byte-match a mano
// lang: c++
struct P { int n; int n4; int a; int b; int c; float v[1]; };
struct SP { int p0; int cnt; int p8; unsigned f0; unsigned f1; float v[1]; };
struct Q { float p0; float x0; float x1; float x2; float x3; };
void f(SP *s, int i, Q *q) {
  float *v; float a, b, c, d;
  s->f0 |= 0x80000;
  s->f1 |= 0x80000;
  s->f0 &= 0xFFDFFFFF;
  s->f1 &= 0xFFDFFFFF;
  a = q->x0; b = q->x1; c = q->x2; d = q->x3;
  v = (float *)((char *)s + (s->cnt * 5 + 12) * 4);
  v[0] = b; v[1] = d; v[2] = a; v[3] = d;
  v[4] = b; v[5] = c; v[6] = a; v[7] = c;
}
