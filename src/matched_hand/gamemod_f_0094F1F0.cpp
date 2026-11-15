// Disp__13EnEtc4ObjTaskFv @ 0x0094F1F0 (gamemod) - byte-match a mano
// lang: c++
extern "C" void func_1B0138(void *);
extern "C" void func_1B0808(float, float, float);
extern "C" void func_1B03EC(int);
extern "C" void func_1B027C(int);
extern "C" void func_1B055C(int);
extern "C" void func_1B06CC(float, float, float);
extern "C" void func_1AC860(float);
extern "C" void func_214A00(int);
struct D { int i0; short s4; short s6; short s8; short sA; float fC; float f10; float f14; float f18; };
struct X { int p0; D *d; void *o8; void Disp(); };
void X::Disp() {
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  if (o8) func_1B0138(o8);
  func_1B0808(d->fC, d->f10, d->f14);
  func_1B03EC(d->s8);
  func_1B027C(d->s6);
  func_1B055C(d->sA);
  func_1B06CC(d->f18, d->f18, d->f18);
  func_1AC860(d->f18);
  func_214A00(d->i0);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
