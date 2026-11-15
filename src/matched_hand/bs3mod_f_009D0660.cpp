// __dt__14Boss3XWingTaskFv @ 0x009D0660 (bs3mod) - byte-match a mano
// lang: c
typedef struct B { char p[0x30]; void* f30; char q[0xC]; int f40; } B;
typedef struct W { char p0[0x1CD4]; void* f1CD4; char p1[0x98]; B* f1D70; char p2[0xC]; void* f1D80; char p3[0x78]; char m[0x30]; void* f1E2C; } W;
extern char D_2C8BA0[64], D_2C8BA8[64], D_2C8BCC[64], D_2C7D90[64], D_2C7820[64];
extern void func_1A4220(char*, int);
W* f(W* t, int d) {
  if (t) {
    char* m;
    t->f1D80 = D_2C8BA0;
    t->f1CD4 = D_2C8BA8;
    t->f1D70->f30 = D_2C8BCC;
    m = t->m;
    t->f1D70->f40 = m - (char*)t->f1D70;
    if (d) {
      if (m) {
        t->f1E2C = D_2C7D90;
        switch ((int)m) { case 0: break; default: t->f1E2C = D_2C7820; func_1A4220(m, 0); }
      }
    }
  }
  return t;
}
