// EntryCollision__14Boss3XWingTaskFv @ 0x009CAE50 (bs3mod) - byte-match a mano
// lang: c
struct P { char p[0x30]; float x, y, z; };
struct Q { char p[0x1DA4]; unsigned flags; char q[0x1DAD-0x1DA8]; unsigned char kind; };
struct X { char p0[0x30]; struct P *pos; char p1[0x25C-0x34]; float ex, ey, ez; char p2[0x1D74-0x268]; struct Q *q; };
extern void func_92CD90(struct X*);
void f(struct X *t){
  struct P *pp = t->pos;
  struct Q *q;
  pp->x = t->ex;
  pp->y = t->ey;
  pp->z = t->ez;
  q = t->q;
  if (!(q->kind == 2 && ((q->flags & 8) ? 1 : 0)))
    func_92CD90(t);
}
