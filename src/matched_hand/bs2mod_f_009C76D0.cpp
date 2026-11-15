// CheckDamageEnd__9Boss2TaskFv @ 0x009C76D0 (bs2mod) - byte-match a mano
// lang: c
struct B {
  char p0[0x2014]; unsigned flags;
  char p1[0x206C-0x2018]; float f206C;
  float f2070; float f2074; char p3[4]; float f207C;
};
void f(struct B *t){
  int b = (t->flags & 0x4000) ? 1 : 0;
  if (b) {
    short s = --*(short*)((char*)t + 0x20EC);
    if (s == 0) {
      float one = 1.0f;
      t->flags &= ~0x4000;
      t->f207C = one;
      t->f206C = t->f2074 * one;
    }
  }
}
