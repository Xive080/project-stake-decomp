// gradNear__11DofCtrlTaskFffi @ 0x001D4B90 (main) - byte-match a mano
// lang: c
struct D { char p[8]; float a,b; char q[8]; int n; char r[4]; float e,f; };
void f(struct D*d,float x,float y,int n){ d->e=(x-d->a)/n; d->f=(y-d->b)/n; d->n=n; }
