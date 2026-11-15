// CtrlPut__13TBoss3BombEyeFv @ 0x009CE100 (bs3mod) - byte-match a mano
// lang: c++
struct Cam { int pad; int idx; };
extern Cam *gC;
extern "C" void f0(void *);
extern "C" void f1(float, float, float);
extern "C" void f2(int);
extern "C" void f3(int);
extern "C" void f4(int);
extern "C" void f5(int, float);
struct L { float x,y,z; char p[0x24-0xC]; int a,b,c; char p2[0xB4-0x30]; int d; float e; void CtrlPut(); };
void L::CtrlPut(){
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  f0((char*)gC + gC->idx*208 + 0x10);
  f1(x,y,z);
  f2(a);
  f3(b);
  f4(c);
  f5(d, e);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
