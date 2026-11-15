// SetRunKindRand__6TBoss4Fv @ 0x009CE080 (bs4mod) - byte-match a mano
// lang: c
extern int rnd(void);
struct T { char p[0x1E38]; char a, b, c, d; };
void f(struct T *t){
  t->a = rnd() & 1;
  t->b = rnd() % 3;
  t->d = rnd() % 3;
}
