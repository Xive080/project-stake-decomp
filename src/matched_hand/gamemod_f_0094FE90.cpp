// CtrlPut__9TMaskCubeFv @ 0x0094FE90 (gamemod) - byte-match a mano (vsqi/vlqd como .word; cvt.w.s via asm)
// lang: c++
struct Gm { int a; int idx; };
extern Gm* g_gm;
struct TMaskCube { int a0; int a4; int a8; void CtrlPut(); };
extern void f2630(); extern void f0834(); extern void f0808(float,float,float);
extern void faabf0(); extern void faab20(float,float,float,float,float,float);
extern void f06cc(float,float,float); extern void fc860(float);
extern void f214a00(int); extern void fac60();
void TMaskCube::CtrlPut(){
  TMaskCube *t = this; char *e = (char*)(g_gm->idx * 0xD0) + (int)g_gm;
  if (*(short*)(e + 0xD0) == a4) {
    int w, v;
    float fl;
    asm { lwc1 fl, 0xC0(e) }
    asm { lw w, 8(t) }
    asm { cvt.w.s fl, fl }
    asm { mfc1 v, fl }
    asm { nop }
    if (v >= w) f2630();
  }
  asm { .word 0x4bede37d }
  asm { .word 0x4bedeb7d }
  asm { .word 0x4bedf37d }
  asm { .word 0x4bedfb7d }
  f0834();
  f0808(0.0f,0.0f,-2.0f);
  faabf0();
  faab20(0,0,0,0,0,0);
  f06cc(3.0f,2.0f,1.0f);
  fc860(3.0f);
  f214a00(0x10013);
  fac60();
  asm { .word 0x4bff6b7e }
  asm { .word 0x4bfe6b7e }
  asm { .word 0x4bfd6b7e }
  asm { .word 0x4bfc6b7e }
}
