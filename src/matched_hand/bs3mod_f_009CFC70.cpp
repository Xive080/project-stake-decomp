// CtrlPut__16TBoss3LaserLocusFv @ 0x009CFC70 (bs3mod) - byte-match a mano
// lang: c++
struct Cam { int pad; int idx; };
extern Cam *gC;
extern "C" void f1(void *);
extern "C" void f2(float, float, float);
extern "C" void f3(float);
extern "C" void f4(int, float);
struct L { char p[0x10]; float x,y,z; char p2[0x4C-0x1C]; int w; char p3[0x70-0x50]; float s; float t; void CtrlPut(); };
void L::CtrlPut(){
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  f1((char*)gC + gC->idx*208 + 0x10);
  f2(x,y,z);
  f3(2.5f*s);
  f4(w, t);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
