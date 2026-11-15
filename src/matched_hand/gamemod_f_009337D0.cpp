// new_TyakudanLauncherCtrlTask__Fv @ 0x009337D0 (gamemod) - byte-match a mano
// lang: c
struct Q { char p[0x10]; struct Q* a; struct Q* b; };
extern struct Q* func_1A40F0();
extern void* func_1A4100(int, int, struct Q*, struct Q*, struct Q*);
extern void *ct(void*);
extern void *G;
void f(){
  struct Q* yy; struct Q* x; struct Q* y; struct Q* z; void* p;
  x = func_1A40F0();
  y = func_1A40F0();
  yy = y->a;
  z = func_1A40F0();
  p = func_1A4100(0x3670, 0, x->a, yy->b, z);
  if (p) p = ct(p);
  G = p;
}
