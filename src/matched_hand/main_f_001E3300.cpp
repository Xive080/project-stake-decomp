// SNDON__13EventCtrlTaskFv @ 0x001E3300 (main) - byte-match a mano
// lang: c
struct T { char p[0xC]; int *pc; };
extern char D[]; extern void seq(void*,int,int,int,int);
void SNDON(struct T *t){
  int *p = t->pc;
  seq(D, p[1], p[2], p[3], p[4]);
  t->pc += 5;
}
