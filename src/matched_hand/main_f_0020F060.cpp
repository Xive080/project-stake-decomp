// setMaxLife__10PlayerTaskFv @ 0x0020F060 (main) - byte-match a mano
typedef struct P { char pad[0x40]; int life; } P;
typedef struct T { char pad[0x1CBC]; P *p; } T;
extern int g2;
void f(T *t) {
  if (*(short*)0x500F14 == 10) {
    if (g2 == 2) goto A;
    if (g2 == 1) goto B;
    t->p->life = *(signed char*)0x502902; return;
  B: t->p->life = 9; return;
  A: t->p->life = 9; return;
  } else t->p->life = *(signed char*)0x502902;
}
