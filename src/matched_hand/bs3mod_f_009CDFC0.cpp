// CtrlPre__13TBoss3BombEyeFv @ 0x009CDFC0 (bs3mod) - byte-match a mano
// lang: c++

struct V3 { float x, y, z; };
struct CC { V3 a; int u0, u4, u8; };
extern void fA(V3*, V3*, float);
extern void fB(V3*, V3*, V3*);
extern void fC(void*, void*, float, float, float);
extern void fD(int, CC*, float);
extern void fE();
struct T {
  V3 p; int i0c, i10, i14; char pad[0x7C-0x18];
  V3 q; V3 r; V3 s; int u0, u4, u8; char st; char pa; short cnt; short t1; short t2;
  void CtrlPre(); void CtrlPre_Bound(); void CtrlPre_Disappear();
};
void T::CtrlPre(){
  q.x = p.x; q.y = p.y; q.z = p.z;
  cnt++;
  switch (st) {
  case 0: {
    CtrlPre_Bound();
    if (t2 <= 0) {
      V3 b; CC c;
      p.x = r.x; p.y = r.y; p.z = r.z;
      i14 = 0; i10 = 0; i0c = 0;
      st = 1;
      t1 = cnt + 0xF0;
      fA(&b, &s, 0.1f);
      fB(&c.a, &r, &b);
      fC(&u0, &u8, s.x, s.y, s.z);
      u4 = 0;
      c.u0 = u0; c.u4 = u4; c.u8 = u8;
      fD(0x1C, &c, 1.0f);
      fE();
    }
  } break;
  case 1: CtrlPre_Disappear(); break;
  default: break;
  }
}
