// __dt__17TBsickleShutsugenFv @ 0x0094D0F0 (gamemod) - byte-match a mano
// lang: c
typedef struct B { char p[0x30]; void* f30; char q[0xC]; int f40; } B;
typedef struct W { char p0[0xA4]; B* fb; char p1[4]; void* c; char p2[0x91C-0xB0]; void* fv; char m[0x30]; void* fe; } W;
extern char A1[64], A2[64], D_2C7D90[64], D_2C7820[64];
extern void func_1A4220(char*, int);
extern void func_1A1F00(void*);
W* f(W* t, int d) {
  if (t) {
    t->fv = A1;
    t->fb->f30 = A2;
    t->fb->f40 = t->m - (char*)t->fb;
    func_1A1F00(t->c);
    if (d) {
      if (t->m) {
        t->fe = D_2C7D90;
        switch ((int)t->m) { case 0: break; default: t->fe = D_2C7820; func_1A4220(t->m, 0); }
      }
    }
  }
  return t;
}
