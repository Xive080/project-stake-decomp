// setanpo__9FcvEffectFP4ANPO @ 0x001D8840 (main) - byte-match a mano
// lang: c
struct A{float x,y,z; int a,b,c;}; struct F{char p[0x3c]; float x,y,z; int a,b,c;};
void f(struct F*d,struct A*s){ d->x=s->x; d->y=s->y; d->z=s->z; d->a=s->a; d->b=s->b; d->c=s->c; }
