// updateColor__18CDistBallParticlesFv @ 0x00978F70 (gamemod) - byte-match a mano
struct Vtx { int a,b,c,col; };
struct B { struct Vtx* arr; int cnt; };
struct A { struct B* b; int color; };
struct P { struct A* a; };
void f(struct P* p){ int i; struct Vtx* v=p->a->b->arr; for(i=0;i<p->a->b->cnt;i++){ v->col=p->a->color; v++; } }
