// putDonjonSliceSmoke__9FcvEffectFv @ 0x001DF3D0 (main) - byte-match a mano
// lang: c++
struct CFcvTRS { void putMateCam(float); void putMate(float); };
extern void g1(float,float,float);
extern void g2(int); extern void g3(int); extern void g4(int);
extern void TaskClose();
extern int gflag;
struct FcvEffect {
  int n, m, k; char p0c[0x24-0xc]; float f24; char p28[0x3c-0x28]; float f3c, f40, f44; int i48, i4c, i50; char p54[4]; CFcvTRS* p58; CFcvTRS* p5c;
  void putDonjonSliceSmoke();
};
void FcvEffect::putDonjonSliceSmoke(){
  if (gflag == 1) TaskClose();
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  g1(f3c, f40, f44);
  g2(i4c);
  g3(i48);
  g4(i50);
  int i, o, p, j;
  for (i = 0, o = 0; i < m; ) {
    ((CFcvTRS*)((char*)p58 + o))->putMateCam(f24);
    o += 0xF0;
    i++;
  }
  for (j = 0, p = 0; j < k; ) {
    ((CFcvTRS*)((char*)p5c + p))->putMateCam(f24);
    p += 0xF0;
    j++;
  }
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
