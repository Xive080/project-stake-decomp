// pauseExit__13PauseMenuTaskFP13PauseMenuTask @ 0x0097ADC0 (gamemod) - byte-match a mano
// lang: c
struct P { char p[0x60]; int a,b; char q[0x30]; struct V{float x,y,z;} v; };
extern struct V g;
void f(struct P*p){ p->a=1; p->b=2; p->v=g; }
