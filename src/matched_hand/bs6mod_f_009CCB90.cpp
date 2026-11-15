// SetPathParam__10TBoss6XBatFv @ 0x009CCB90 (bs6mod) - byte-match a mano
// lang: c++
extern "C" unsigned func_1A7EE0();
extern "C" int func_1CCCB0(void *, int);
extern int D_009D4830[];
extern float D_009D4720[];
struct O { int a; }; extern O gobj;
struct Q2 { char pad[0x1E83]; char ch; char pad2[0x1FD8 - 0x1E84]; float f; };
struct T {
  char p0[0x19C]; Q2 *q; char p1[0x258-0x1A0]; int i258; int i25C; float f260; float f264;
};
struct R {
  char p0[0x1BC]; short fl;
};
struct X {
  char p0[0x19C]; Q2 *q; char p1[0x1BC-0x1A0]; short fl; char p2[0x258-0x1BE]; int i258; int i25C; float f260; float f264;
  void SetPathParam();
};
void X::SetPathParam() {
  i258 = D_009D4830[func_1A7EE0() % 17];
  i25C = 0;
  f260 = 1.2f * (1.0f / (q->f * D_009D4720[q->ch]));
  f264 = (float)func_1CCCB0(&gobj, i258);
  fl |= 2;
}
