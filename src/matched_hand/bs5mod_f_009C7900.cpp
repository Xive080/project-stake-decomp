// ControlDispLife__6TBoss5Fv @ 0x009C7900 (bs5mod) - byte-match a mano
// lang: c
extern void func_948FB0(int, float);
struct B { char pad[0x1F4C]; float f[2]; int w[2]; };
struct C { char pad[0x1F62]; signed char a; char p2; signed char b; };
extern int gp1, gp2;
void f(struct B *p){
  int i;
  float *q = p->f;
  p->f[0] = (float)gp1 / (float)gp2;
  p->f[1] = (float)((struct C*)p)->a / (float)((struct C*)p)->b;
  for (i = 0; i < 2; i++) {
    func_948FB0(p->w[i], p->f[i]);
  }
}
