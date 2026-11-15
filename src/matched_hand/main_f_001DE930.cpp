// putEneYaraKemu2__9FcvEffectFv @ 0x001DE930 (main) - byte-match a mano
// lang: c++
struct CFcvTRS { void putMateCam(float); void putMate(float); };
extern void g1(float,float,float);
extern void g2(int); extern void g3(int); extern void g4(int);
extern void g5(float,float,float);
extern void nlSetScaleFactor(float);
extern void TaskClose();
extern int gflag;
struct FcvEffect {
  int n; char p4[0x24-4]; float f24; char p28[4]; float f2c; char p30[0x3c-0x30]; float f3c, f40, f44; int i48, i4c, i50; CFcvTRS* p54;
  void putEneYaraKemu2();
};
void FcvEffect::putEneYaraKemu2(){
  if (gflag == 1) TaskClose();
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  g1(f3c, f40, f44);
  g2(i4c);
  g3(i48);
  g4(i50);
  if (f2c != 1.0f) {
    g5(f2c, f2c, f2c);
    nlSetScaleFactor(f2c);
  }
  int i, o;
  for (i = 0, o = 0; i < n; ) {
    ((CFcvTRS*)((char*)p54 + o))->putMateCam(f24);
    o += 0xF0;
    i++;
  }
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
