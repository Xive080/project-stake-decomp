// checkColli__12CTrn10KomonoFv @ 0x009F0C40 (trnmod) - byte-match a mano
// lang: c
extern int func_21B3D0(int);
extern int func_21B400(int);
extern void func_21B4C0(int);
typedef struct Ent { int v[7]; } Ent;
extern Ent D_50260C[];
typedef struct K { char p0[4]; int h; char p8[0x54]; int f5C; int f60; } K;
int f(K* t) {
  t->f60 = -1;
  if (t->h != 0 && func_21B3D0(t->h)) {
    t->f60 = func_21B400(t->h);
    t->f5C = D_50260C[t->f60].v[0];
    func_21B4C0(t->h);
    return 1;
  }
  t->f5C = 0;
  return 0;
}
