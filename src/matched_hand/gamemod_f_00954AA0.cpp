// turnTargetSub__13EnVampireTaskFP11tagNLpoint3i @ 0x00954AA0 (gamemod) - byte-match a mano
// lang: c++
struct Pt { float x, y, z; };
struct Q { float x, y, z; char p[0x24-0xC]; int i24; int i28; int i2c; };
struct T { char p0[0x30]; Q* q; void turnTargetSub(Pt*, int); };
extern void func_1B0834();
extern void func_1B03EC(int);
extern void func_1B055C(int);
extern void func_1B027C(int);
extern void func_1AFC00(Pt*, Pt*);
extern int func_1A79A0(float, float);
void T::turnTargetSub(Pt* pt, int n){
  Pt in, out;
  short d;
  func_1B0834();
  func_1B03EC(-q->i28);
  func_1B055C(-q->i2c);
  func_1B027C(-q->i24);
  in.x = pt->x - q->x;
  in.y = pt->y - q->y;
  in.z = pt->z - q->z;
  func_1AFC00(&in, &out);
  pt->x = out.x; pt->y = out.y; pt->z = out.z;
  d = func_1A79A0(pt->x, pt->z);
  int m = -n;
  if (n < d) q->i28 += n;
  else if (d < m) q->i28 -= n;
  else q->i28 += d;
}
