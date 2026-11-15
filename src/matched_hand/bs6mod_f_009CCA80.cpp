// SetShotParam__10TBoss6XBatFv @ 0x009CCA80 (bs6mod) - byte-match a mano
// lang: c++
struct V3 { float x,y,z; };
extern "C" void SetTargetID__FPScPSc(char*, char*);
extern "C" void SetLocalTarget__FScScP11tagNLpoint3(char, char, V3*);
extern "C" void SetGlobalTarget__FP11tagNLpoint3P11tagNLpoint3(void*, V3*);
extern "C" void f1(V3*, void*, void*);
extern "C" void f2(int*, int*, float, float, float);
extern "C" void f3();
extern "C" void f4(float, float, float);
extern "C" void f5(int);
extern "C" void f6(int);
extern "C" void f7(void*);
extern "C" float f8(V3*);
struct B { void SetShotParam(); };
void B::SetShotParam(){
  char *t = (char*)this;
  V3 v; V3 w; int a, b;
  SetTargetID__FPScPSc(t+0x150, t+0x151);
  SetLocalTarget__FScScP11tagNLpoint3(t[0x150], t[0x151], &v);
  v.x *= 0.5f;
  SetGlobalTarget__FP11tagNLpoint3P11tagNLpoint3(t+0x240, &v);
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  V3 *pw=&w; f1(pw, t+0x2C, t+0x240);
  f2(&a, &b, -w.x, -w.y, -w.z);
  f3();
  f4(*(float*)(t+0x240), *(float*)(t+0x244), *(float*)(t+0x248));
  f5(b);
  f6(a);
  f7(t+0x200);
  *(float*)(t+0x24C) = f8(&w);
  *(float*)(t+0x250) = *(float*)(t+0x24C) / 273.3680114746094f;
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
