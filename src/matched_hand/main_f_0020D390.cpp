// colliFunc__10ErsPplTaskFv @ 0x0020D390 (main) - byte-match a mano
// lang: c++
struct V { float x,y,z; int pad[6]; int a,b,c; };
struct ErsPplTask { char p[0x30]; V *v; char q[0x1D7C-0x34]; ErsPplTask *o; void colliFunc(); };
void ErsPplTask::colliFunc(){
  V *d = v; V *s = o->v;
  d->x = s->x; d->y = s->y; d->z = s->z;
  d = o->v; V *t = v;
  t->a = d->a; t->b = d->b; t->c = d->c;
}
