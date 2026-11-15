// SNDONM__13EventCtrlTaskFv @ 0x001E3350 (main) - byte-match a mano
// lang: c
struct T { char p[0xC]; int *pc; };
extern void f(int,int,int,int,int,int);
void SNDONM(struct T *t){
  int *p = t->pc;
  f(p[1], p[2], p[3], p[4], p[5], p[6]);
  t->pc += 7;
}
