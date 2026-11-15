// CtrlPut__16TBoss6AfterImageFv @ 0x009D17D0 (bs6mod) - byte-match a mano
// lang: c++
extern "C" void func_1B00E0(void *);
extern "C" void func_1B0808(float, float, float);
extern "C" void func_1B03EC(int);
extern "C" void func_1AABF0();
extern "C" void func_1AAB20(float, float, float, float, float, float);
extern "C" void func_214A00(int);
extern "C" void func_1AAC60();
struct G { int p0; int idx; char q[0x10 - 8]; };
extern G *gp_g;
struct X { int p0; float f4; float f8; float fC; int p10; int i14; int p18; float f1c; void CtrlPut(); };
void X::CtrlPut() {
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  func_1B00E0((char *)gp_g + gp_g->idx * 208 + 0x10);
  func_1B0808(f4, f8, fC);
  func_1B03EC(i14);
  func_1AABF0();
  func_1AAB20(f1c, f1c, f1c, f1c, f1c, f1c);
  func_214A00(0x97003A);
  func_1AAC60();
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
