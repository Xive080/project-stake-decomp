// SNDONSK__13EventCtrlTaskFv @ 0x001E33A0 (main) - byte-match a mano
// lang: c
struct T { char p[0xC]; int *pc; };
extern int g_f; extern char D[]; extern void seq(void*,int,int,int,int);
void SNDONSK(struct T *t){
  if (!g_f) { int *p = t->pc; seq(D, p[1], p[2], p[3], p[4]); }
  t->pc += 5;
}
