// CtrlPut__14Boss6XWingTaskFv @ 0x009CB890 (bs6mod) - byte-match a mano
// lang: c
typedef struct T { char p0[0x30]; int f30; char p1[0x6C]; int fA0; char p2[0x1CD4-0xA4]; char q[0xA0]; struct T* f1D74; int f1D78; } T;
extern char D_4A13E0[];
extern void func_1F8D50(char*, void*, int, void*);
extern void SetBossLight(void*, int);
extern void func_1F0930(void*);
extern void* G;
void f(T* p) {
  T* t = p;
  char* w; int v;
  if (p->f1D78 == 0) {
    v = (int)t; if (t) v = t->f30;
    w = (char*)t; if (t) w = w + 0x30;
    func_1F8D50(D_4A13E0, w, v, (char*)t + 0xA0);
  } else {
    SetBossLight(p->f1D74, *(int*)((char*)p->f1D74 + 0x1FA0));
    v = (int)t; if (t) v = t->f30;
    w = (char*)t; if (t) w = w + 0x30;
    func_1F8D50(D_4A13E0, w, v, (char*)t + 0xA0);
    func_1F0930(G);
  }
}
