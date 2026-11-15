// __dt__12EnZombieTaskFv @ 0x0095FA40 (gamemod) - byte-match a mano
// lang: c
typedef struct B { char p[0x30]; void* f30; char q[0xC]; int f40; } B;
typedef struct W { char p0[0x1CD4]; void* f1CD4; char p1[0xA0]; void* f1D78; B* fb; void* f1D80; char p2[0x2004-0x1D84]; char m[0x30]; void* fe; } W;
extern char A1[64], A2[64], A3[64], A4[64], D_2C7D90[64], D_2C7820[64];
extern void func_1A4220(char*, int);
W* f(W* t, int d) {
  if (t) {
    t->f1D80 = A1;
    t->f1CD4 = A2;
    t->f1D78 = A3;
    t->fb->f30 = A4;
    t->fb->f40 = t->m - (char*)t->fb;
    if (d) {
      if (t->m) {
        t->fe = D_2C7D90;
        switch ((int)t->m) { case 0: break; default: t->fe = D_2C7820; func_1A4220(t->m, 0); }
      }
    }
  }
  return t;
}
