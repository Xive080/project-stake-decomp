// dispLifePtclPut__18TutorialSampleTaskFv @ 0x00A198B0 (acmod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct E { float x, y, z; char p0c[0x18-0x0C]; int on; int n; int a; char p24[4]; int b; char p2c[0x38-0x2C]; float s; char p3c[4]; };
struct T { char pad[0x450]; E e[32]; void disp(); };
extern void func_1B0834();
extern void func_1B0808(float, float, float);
extern void func_1B055C(int);
extern void func_1B027C(int);
extern void func_1B06CC(float, float, float);
extern void func_1AC860(float);
extern void func_214B50(int, int);
extern int gmode;
void T::disp(){
  int i; E* q = e;
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
  i = 0;
  do {
    if (q->on) {
      func_1B0834();
      func_1B0808(q->x, q->y, q->z);
      func_1B055C(q->b);
      func_1B027C(q->a);
      func_1B06CC(q->s, q->s, q->s);
      func_1AC860(q->s);
      if (gmode == 0) func_214B50(q->n % 10 + 0x10102, 1);
      else func_214B50(q->n % 10 + 0x10136, 1);
    }
  q++; i++; } while (i < 32);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
