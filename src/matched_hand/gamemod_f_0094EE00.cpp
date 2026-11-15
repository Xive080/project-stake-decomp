// DispP__10JimakuTaskFv @ 0x0094EE00 (gamemod) - byte-match a mano
// lang: c++
struct A { int p; int x; };
struct J { int p0; struct A *a; int p8; int pc_; int *b; short s14; short s16; };
extern void sub(int, int, float);
void DispP(struct J *t){
  sub(t->a->x, *t->b, (float)t->s16 / (float)t->s14);
}
