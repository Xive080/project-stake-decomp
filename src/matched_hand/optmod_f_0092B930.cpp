// put__10CCsoptItemFv @ 0x0092B930 (optmod) - byte-match a mano
// lang: c++
struct PS { char p0[0xC]; float x, y, z, sx, sy; int z0, z1; float o0, o1; int z2; float f; int m1; int w; char p1[0x48-0x40]; int id; char p2[0x50-0x4C]; };
extern "C" void func_1AABF0();
extern "C" void func_1AAB20(float, float, float, float, float, float);
extern "C" void func_216AB0(PS*);
extern "C" void func_1AAC60();
struct V3 { float x, y, z; };
struct CCsoptItem {
  char p0[4]; float px, py, pz; char p1[0x14-0x10]; short id; short sh[8]; short cnt;
  V3 v[8]; short *tbl[8]; char *idx[8];
  float sx, sy, f, a, b, c; int m; unsigned flags;
  void put();
};
void CCsoptItem::put()
{
  int i;
  if (flags & 1) {
    func_1AABF0();
    float cc = c, bb = b, aa = a;
    func_1AAB20(aa, bb, cc, aa, bb, cc);
  }
  if (id != -1) {
    PS s;
    s.id = id;
    s.x = px; s.y = py; s.z = pz; s.sx = sx; s.sy = sy;
    s.z1 = 0; s.z0 = 0; s.o1 = 1.0f; s.o0 = 1.0f; s.z2 = 0; s.f = f; s.m1 = -1; s.w = m;
    func_216AB0(&s);
  }
  i = 0;
  if (cnt > 0)
  for (; i < cnt; i++) {
    if (tbl[i]) {
      short k = tbl[i][*idx[i]];
      if (k == -1) continue;
      PS s;
      s.id = k;
      s.x = px + v[i].x * sx; s.y = py + v[i].y * sy; s.z = pz + v[i].z;
      s.sx = sx; s.sy = sy;
      s.z1 = 0; s.z0 = 0; s.o1 = 1.0f; s.o0 = 1.0f; s.z2 = 0; s.f = f; s.m1 = -1; s.w = m;
      func_216AB0(&s);
    } else {
      PS s;
      s.id = sh[i];
      s.x = px + v[i].x * sx; s.y = py + v[i].y * sy; s.z = pz + v[i].z;
      s.sx = sx; s.sy = sy;
      s.z1 = 0; s.z0 = 0; s.o1 = 1.0f; s.o0 = 1.0f; s.z2 = 0; s.f = f; s.m1 = -1; s.w = m;
      func_216AB0(&s);
    }
  }
  if (flags & 1) {
    func_1AAC60();
    flags &= ~1;
  }
}
