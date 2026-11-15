// b3_st3bs03_mae04_Job00__7NpcTaskFv @ 0x009744B0 (gamemod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct Q { char p[0xC]; float b; char r[0x1CA0-0x10]; float a; char s[0x1CEC-0x1CA4]; int h; };
struct T { char pad[0x1F0]; float x, y, z; char p2[0x1EB0-0x1FC]; Q* q; void Job(); };
extern char D_500F20[];
extern int f33(char*); extern void f07(float*); extern void faf(int);
void T::Job() {
  float v[3];
  if (f33(D_500F20) <= 0) {
    q->a += 0.03f;
    float one = 1.0f;
    float* pa = &q->a;
    if (*pa > one) *pa = one;
    q->b -= 1.0f;
  }
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  v[0] = x; v[1] = y; v[2] = z;
  f07(v);
  faf(q->h);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
