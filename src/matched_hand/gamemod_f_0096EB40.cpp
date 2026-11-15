// new_MapPutTask__Fv @ 0x0096EB40 (gamemod) - byte-match a mano
// lang: c++
struct Q { char p[0x10]; Q* a; Q* b; };
struct R { char p[0x10]; void* a; void* b; };
extern int g_0;
extern Q* func_1A40F0();
extern void* func_1A4100(int, int, Q*, Q*, Q*);
extern void ct(void*);
void new_MapPutTask(){
  Q* yy; Q* x; Q* y; Q* z; void* p;
  g_0 = 0;
  x = func_1A40F0();
  y = func_1A40F0();
  yy = y->a;
  z = func_1A40F0();
  p = func_1A4100(0x64, 0, x->a, yy->b, z);
  if (p) ct(p);
}
