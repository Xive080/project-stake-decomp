// __dt__8ItemTaskFv @ 0x009E2310 (aomod) - byte-match a mano
// lang: c
typedef struct B { char p[0x30]; void* f30; char q[0xC]; int f40; } B;
typedef struct I { char p0[0x168]; B* f168; char p1[0x9C]; void* f208; char m[0x30]; void* f23C; } I;
extern char D_2CA1E0[64], D_2CA1EC[64], D_2C7D90[64], D_2C7820[64];
extern int g_gp_cnt[2];
extern void func_1A4220(char*, int);
I* f(I* t, int d) {
  if (t) {
    char* m;
    t->f208 = D_2CA1E0;
    t->f168->f30 = D_2CA1EC;
    m = t->m;
    t->f168->f40 = m - (char*)t->f168;
    g_gp_cnt[0] = g_gp_cnt[0] - 1;
    if (d) {
      if (m) {
        t->f23C = D_2C7D90;
        switch ((int)m) { case 0: break; default: t->f23C = D_2C7820; func_1A4220(m, 0); }
      }
    }
  }
  return t;
}
