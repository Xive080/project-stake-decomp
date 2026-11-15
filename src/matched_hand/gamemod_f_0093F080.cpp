// Ctrl3_Pos__13EnEtcThrowObjFv @ 0x0093F080 (gamemod) - byte-match a mano
// lang: c
extern void func_1A2630(void);
typedef struct { char p0[0x148]; unsigned a148; unsigned a14c; unsigned a150; int a154; char p1[4]; float f15c; float f160; char p2[8]; float f16c; } T;
void f(T *t){
  if (++t->a148 >= t->a150) t->a148 = t->a14c;
  if (t->a154 < 25) { t->f160 += 0.04000000283f; t->f16c += 0.04000000283f; }
  if (t->a154 > 100) { t->f160 -= 0.019672131166f; t->f16c -= 0.019672131166f; }
  if (t->a154 >= 150) func_1A2630();
  t->a154++;
}
