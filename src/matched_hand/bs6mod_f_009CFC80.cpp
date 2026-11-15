// CtrlPut__13TBoss6XB4MaskFv @ 0x009CFC80 (bs6mod) - byte-match a mano
// lang: c++
struct Cam { int pad; int idx; };
extern Cam *gC;
extern "C" void f1(void *);
extern "C" void f2(float, float, float);
extern "C" void f3(int);
extern "C" void f4(void *, float);
struct L { float x,y,z; char p2[0x28-0xC]; int w; char p3[0xAC-0x2C]; float s; char p4[0xC4-0xB0]; char a[0x20]; void CtrlPut(); };
void L::CtrlPut(){
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  f1((char*)gC + gC->idx*208 + 0x10);
  f2(x,y,z);
  f3(w);
  f4((char*)this+0xC4, s);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
  f4((char*)this+0x1E4, s);
}
