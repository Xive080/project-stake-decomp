// disp__10DogKeyTaskFv @ 0x009CCAD0 (shpmod) - byte-match a mano (vsqi/vlqd como .word)
// lang: c++
extern void a(int);
extern void b(float, float, float);
extern void c(int);
extern void d(int);
extern void e(int);
extern void g(int);
struct K { int pad0; float f4, f8, fC; int i10; float f14, f18, f1C; int i20, i24, i28; void disp(); };
void K::disp()
{
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  a(0x8000);
  b(f4, f8, fC);
  b(f14, f18, f1C);
  c(i28);
  a(i24);
  e(i20);
  g(i10);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
