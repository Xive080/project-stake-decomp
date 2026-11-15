// checkDamageMotEnd__13EnVampireTaskFv @ 0x009541A0 (gamemod) - byte-match a mano
// lang: c++
struct EV {
  char p0[0xC]; unsigned x0c;
  char p1[0x34-0x10]; int x34; int x38; char p2[4]; float x40; float x44; float x48;
  char p3[0x6B-0x4C]; signed char b6b; signed char b6c;
  char p4[0x1DA0-0x6D]; int x1da0; unsigned x1da4;
  void checkDamageMotEnd();
};
void EV::checkDamageMotEnd(){
  if (x1da4 & 4) {
    if (b6c == 0) {
      x0c &= 0xBFFFFFFF;
      x1da4 &= ~4;
    } else if (!(b6b & 4)) {
      short s = ((short*)0x1FB73E4)[x38];
      float t = (float)(s/4); if (!(x48 < t)) x40 = (float)s;
    }
  } else {
    short s = ((short*)0x1FB73E4)[x34];
    float t = (float)(s/2); if (!(x44 < t)) { x0c &= 0xBFFFFFFF; x1da0 = -1; }
  }
}
