// CtrlPre__16TBoss3LaserLocusFv @ 0x009CFC10 (bs3mod) - byte-match a mano
// lang: c++
struct V { float x, y; };
struct TBoss3LaserLocus { char p0[0xC]; short t; char p1[0x52]; V *a60; V *a64; V *a68; V *a6c; void CtrlPre(); };
void TBoss3LaserLocus::CtrlPre() {
  float f = 1.0f - (float)t / 30.0f;
  a68->y = f;
  a60->y = f;
  float g = f + 0.033333335f;
  a6c->y = g;
  a64->y = g;
}
