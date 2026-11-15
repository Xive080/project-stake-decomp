// st3oeFire__11Komono2TaskFv @ 0x00A00A80 (aomod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct E { char p[0xB0]; float fb0; char pb4[0xC0-0xB4]; short sc0; char pc2[0xD0-0xC2]; };
struct G { int p0; int idx; char pp[8]; E e[1]; };
extern G *gp7338;
extern void b1(); extern void b2(); extern void b3(float,float,float,float,float,float);
extern void b4(float,float,float); extern void b5(int); extern void b6(int); extern void b7(int);
extern void b8(float,float,float); extern void b9(float); extern void b10(int); extern void b11();
extern int b12(char*);
extern float F30[],F34[],F38[],F48[],F4C[],F50[]; extern int I3C[],I40[],I44[]; extern char D_500F20[];
struct K2 { char p[0x74]; int i74; void st3oeFire(); };
void K2::st3oeFire(){
  G *g=gp7338;
    if (g->e[g->idx].sc0==0x20E && !(g->e[g->idx].fb0<740.0f)) b1();
  b2();
  float c3=0.3f,c2=0.6f,c1=1.0f; b3(c1,c2,c3,c1,c2,c3);
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  b4(F30[0],F34[0],F38[0]);
  b5(I44[0]); b6(I40[0]); b7(I3C[0]);
  b8(F48[0],F4C[0],F50[0]);
  b9(F4C[0]);
  b10(i74+0x1B0015);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
  b11();
  if (b12(D_500F20)<=0) { i74=i74+1; if (i74==0x35) i74=0; }
}
