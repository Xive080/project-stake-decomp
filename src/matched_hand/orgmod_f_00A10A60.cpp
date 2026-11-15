// __dt__6McTaskFv @ 0x00A10A60 (orgmod) - byte-match a mano
// lang: c
typedef struct B { char p[0x30]; void* f30; char q[0xC]; int f40; } B;
typedef struct T { B* f0; void* f4; char p0[0x20]; void* f28; char m[0x30]; void* f5C; } T;
extern char A_[64], B_[64], D_2C7D90[64], D_2C7820[64];
extern void func_223A20(void*, int);
extern void func_1A4220(char*, int);
T* f(T* t, int d) {
  if (t) {
    t->f4 = A_;
    t->f0->f30 = B_;
    t->f0->f40 = t->m - (char*)t->f0;
    func_223A20(t->f28, 1);
    if (d) {
      if (t->m) {
        t->f5C = D_2C7D90;
        switch ((int)t->m) { case 0: break; default: t->f5C = D_2C7820; func_1A4220(t->m, 0); }
      }
    }
  }
  return t;
}
