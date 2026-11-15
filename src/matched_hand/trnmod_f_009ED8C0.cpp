// CtrlPut__11TrainingBatFv @ 0x009ED8C0 (trnmod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct E { char p[0x10]; char d[0xC0]; };
struct G { int p0; int idx; E e[1]; };
extern G *gp7338;
extern void a1(void*); extern void a2(void*, void*);
extern void a3(float,float,float); extern void a4(int); extern void a5(int); extern void a6(int);
extern void a7(float,float,float); extern void a8(float); extern void a9(int);
extern void a10(); extern void a11(float*,void*,float); extern void a12(float);
extern void a13(float,int); extern void a14(int);
struct TB {
  char p0[0x2C]; float f2c,f30,f34; char p38[0x50-0x38]; int i50,i54,i58;
  char pad[0xB0-0x5C]; float fb0; char pb4[0x194-0xB4]; int i194; float f198; char p19c[0x1B8-0x19C]; float f1b8; char p1bc[0x1C6-0x1BC]; short s1c6; short s1c8;
  void CtrlPut();
};
void TB::CtrlPut(){
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  G *g=gp7338;
  a1((char*)g + g->idx*0xD0 + 0x10);
  a2(&f2c, (char*)this+0x5C);
  a3(f2c,f30,f34);
  a4(i54); a5(i50); a6(i58);
  a7(f198,f198,f198);
  a8(f198);
  a9(i194);
  if (s1c6 == 2 && f1b8 < 0.0f) {
    float v[3]; float* pv=v;
    a11(pv,(char*)this+0x5C,-fb0);
    a10();
    a3(v[0],v[1],v[2]);
    a7(1.8f*f198,1.8f*f198,1.8f*f198);
    a8(1.8f*f198);
    a13(0.8f, s1c8 % 16 + 0x1B00BD);
  }
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
