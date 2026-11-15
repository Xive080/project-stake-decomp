// FallCheck__6TBoss4Fv @ 0x009CD120 (bs4mod) - byte-match a mano
// lang: c
typedef struct P { float a0, a4, a8, aC, a10; int a14, a18; float a1C; } P;
typedef struct T { char pad0[0x10]; unsigned flags; char pad1[0x1C]; P *p; char pad2[0x1F6D-0x34]; unsigned char st; } T;
extern float func_951300(T*, P*);
void f(T *t){
  float g;
  int c = (t->flags & 0x40) ? 1 : 0;
  if (!c) return;
  switch (t->st) {
    case 0:
      *(int*)&t->p->a1C = 0xBD20902E;
      t->st++;
    case 1:
      g = func_951300(t, t->p);
      t->p->a10 += t->p->a1C;
      t->p->a4 += t->p->a10;
      if (g < t->p->a4 + t->p->a10) return;
      *(int*)&t->p->a10 = 0;
      *(int*)&t->p->a1C = 0;
      t->p->a4 = g;
      t->st++;
    case 2:
      *(int*)&t->p->a10 = 0;
      *(int*)&t->p->a1C = 0;
      t->flags &= ~0x40;
      t->st = 0;
      return;
    default: return;
  }
}
