// ET2P__13EventCtrlTaskFv @ 0x001E2DD0 (main) - byte-match a mano
// lang: c
struct T { char p[0xC]; int *pc; };
extern short g_s[]; extern int g_obj;
extern int *f1(void *, int *); extern int *f2(void *, int *);
void ET2P(struct T *t){
  if (g_s[0] != 2) t->pc = f2(&g_obj, t->pc); else t->pc = f1(&g_obj, t->pc);
}
