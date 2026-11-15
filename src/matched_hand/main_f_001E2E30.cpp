// ENTBSK__13EventCtrlTaskFv @ 0x001E2E30 (main) - byte-match a mano
// lang: c
struct T { char p[0xC]; int *pc; };
extern int g_flag; extern int g_obj;
extern int *f1(void *, int *); extern int *f2(void *, int *);
void ENTBSK(struct T *t){
  if (g_flag) t->pc = f1(&g_obj, t->pc); else t->pc = f2(&g_obj, t->pc);
}
