// orgPut__11Komono3TaskFv @ 0x009ED1E0 (aomod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct tagNLpoint3 { float x, y, z; };
extern void g1(float,float,float);
extern void g2(int); extern void g3(int); extern void g4(int);
extern void h1(int, float);
extern void h1f(int, float);
extern void h2(int);
extern void OrgDispGoggleEffect(tagNLpoint3);
struct Komono3Task {
  char p0[0x2C]; float f2c, f30, f34; char p38[0x50-0x38]; int i50, i54, i58; char p5c[0x144-0x5C]; int i144; int i148;
  char pad[0x590-0x14C]; int i590; float f594; int i598;
  void orgPut();
};
void Komono3Task::orgPut(){
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  g1(f2c, f30, f34);
  g2(i58);
  g3(i54);
  g4(i50);
  if (i590 == 2) {
    if (f594 > 0.0f) {
      h1(i144, f594);
      if (i148) h1(i148, f594);
    }
  } else {
    tagNLpoint3* pp=(tagNLpoint3*)&f2c; if (i598 == 0) OrgDispGoggleEffect(*pp);
    h2(i144);
    if (i148) h2(i148);
  }
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
