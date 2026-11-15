// putBos6Hane__9FcvEffectFv @ 0x001E0A40 (main) - byte-match a mano
// lang: c++
extern void func_001B0808(float, float, float);
extern void func_001B03EC(int);
extern void func_001B027C(int);
extern void func_001B055C(int);
extern void func_001B06CC(float, float, float);
extern void nlSetScaleFactor(float);
struct CFcvTRS { char p[0xF0]; void put(float, float); };
struct FcvEffect {
  int n; char p4[0x20]; float f24; char p28[4]; float f2c; char p30[0xC]; float f3c, f40, f44; int i48, i4c, i50; CFcvTRS *trs;
  void putBos6Hane();
};
void FcvEffect::putBos6Hane()
{
  float k = 1.0f;
  int i;
  CFcvTRS *t;
  float a = f24; float l = 70.0f; if (a > l) k -= (a - l) / 30.0f;
  asm { .word 0x4bede37d }
  asm { .word 0x4bedeb7d }
  asm { .word 0x4bedf37d }
  asm { .word 0x4bedfb7d }
  func_001B0808(f3c, f40, f44);
  func_001B03EC(i4c);
  func_001B027C(i48);
  func_001B055C(i50);
  if (1.0f != f2c) {
    func_001B06CC(f2c, f2c, f2c);
    nlSetScaleFactor(f2c);
  }
  int off;
  for (i = 0, off = 0; i < n; i++) { ((CFcvTRS*)((char*)trs + off))->put(f24, k); off += 0xF0; }
  asm { .word 0x4bff6b7e }
  asm { .word 0x4bfe6b7e }
  asm { .word 0x4bfd6b7e }
  asm { .word 0x4bfc6b7e }
}
