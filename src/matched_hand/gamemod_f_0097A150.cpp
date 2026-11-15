// new_PauseMenuTask__Fv @ 0x0097A150 (gamemod) - byte-match a mano
// lang: c++
struct Q { char p[0x10]; Q* a; Q* b; };
extern Q* func_1A40F0();
extern void* func_1A4100(int, int, Q*, Q*, Q*);
extern void ct(void*);
void new_PauseMenuTask(){
  Q* yy; Q* x; Q* y; Q* z; void* p;
  x = func_1A40F0();
  y = func_1A40F0();
  yy = y->a;
  z = func_1A40F0();

  p = func_1A4100(0xA4, 0, x->a, yy->b, z);
  if (p) ct(p);
}
