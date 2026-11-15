// ctrl__13TrnKomonoTaskFv @ 0x0021F6F0 (main) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct Base { int checkEndCP(); };
struct T {
  char p0[0x2C]; float f2C, f30, f34; char p1[0x18]; int i50, i54, i58; char p2[0xE4]; Base b; char p3[0x28]; int i16C, i170;
  void ctrl();
};
extern void TaskClose();
extern void func_1B0808(float, float, float);
extern void func_1B027C(int);
extern void func_1B03EC(int);
extern void func_1B055C(int);
extern void PutPolyMat(int);
void T::ctrl() {
  if (b.checkEndCP()) TaskClose();
  asm { .word 0x4bede37d }
  asm { .word 0x4bedeb7d }
  asm { .word 0x4bedf37d }
  asm { .word 0x4bedfb7d }
  func_1B0808(f2C, f30, f34);
  func_1B055C(i58);
  func_1B03EC(i54);
  func_1B027C(i50);
  PutPolyMat(i16C);
  if (i170) PutPolyMat(i170);
  asm { .word 0x4bff6b7e }
  asm { .word 0x4bfe6b7e }
  asm { .word 0x4bfd6b7e }
  asm { .word 0x4bfc6b7e }
}
