// actDelete__6TBoss5Fv @ 0x009C9650 (bs5mod) - byte-match a mano
// lang: c
extern void FinishTask(void*);
struct B { char pad[0xC]; unsigned w0; unsigned w1; unsigned w2; unsigned w3; char pad2[0x1F25-0x1C]; unsigned char st; };
extern int g1, g2;
int f(struct B *p){
  switch (p->st) {
  case 0:
    g1 = 0; g2 = 0;
    p->w0 |= 0x4000000;
    p->w0 |= 0x4000;
    p->w1 |= 0x20;
    p->w3 = 0;
    p->st++;
    break;
  case 1:
    FinishTask(p);
    break;
  }
  return 0;
}
