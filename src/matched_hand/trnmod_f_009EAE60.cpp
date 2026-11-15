// trn_02_start_loop__12TrainingTaskFv @ 0x009EAE60 (trnmod) - byte-match a mano (vsqi/vlqd como .word)
// lang: c++
extern void g(float, float, float);
extern void h(int);
struct T { void trn_02_start_loop(); };
void T::trn_02_start_loop()
{
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  g(0.0f, -24.1289005f, -69.3797989f);
  h(0x66001A);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
