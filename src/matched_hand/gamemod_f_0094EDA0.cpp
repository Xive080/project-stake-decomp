// DispJ__10JimakuTaskFv @ 0x0094EDA0 (gamemod) - byte-match a mano
// lang: c++
struct A { int p; int x; };
struct J { int p0; struct A *a; int p8; int *b; int *c; short s14; short s16; };
extern void sub(int, int, float);
void DispJ(struct J *t){
  sub(t->a->x, *t->b, (float)t->s16 / (float)t->s14);
}
