// gradFar__11DofCtrlTaskFffi @ 0x001D4BD0 (main) - byte-match a mano
// lang: c
struct D { char p[0x10]; float a,b; char q[4]; int n; char r[0x8]; float e,f; };
void f(struct D*d,float x,float y,int n){ d->e=(x-d->a)/n; d->f=(y-d->b)/n; d->n=n; }
