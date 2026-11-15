// TurnPos__6TBoss4FP11tagNLpoint3i @ 0x009CD6B0 (bs4mod) - byte-match a mano (vsqi/vlqd como .word)
// lang: c++
extern "C" void g(void *);
struct B { char p[0x30]; void *q; void f(void *a); };
void B::f(void *a){
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  g(this ? q : (void*)this);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
