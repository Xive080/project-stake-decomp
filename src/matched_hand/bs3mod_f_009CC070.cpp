// SetTargetWorld__10TBoss3BombFv @ 0x009CC070 (bs3mod) - byte-match a mano
// lang: c++
struct V3 { float x,y,z; };
struct Cam { int pad; int idx; char p[0x90-8]; V3 pos; char q[4]; int w; };
extern Cam *gC;
extern "C" void f1(Cam *);
extern "C" void f2(float, float, float);
extern "C" void f3(int);
extern "C" void f4(void *, void *);
struct B { void SetTargetWorld(); };
void B::SetTargetWorld(){
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  V3 *s1; Cam *s2;
  s2 = (Cam*)((char*)gC + gC->idx*208);
  s1 = &s2->pos;
  f1(gC);
  f2(s1->x, s1->y, s1->z);
  f3(s2->w);
  f4((char*)this + 0x17C, (char*)this + 0x140);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
