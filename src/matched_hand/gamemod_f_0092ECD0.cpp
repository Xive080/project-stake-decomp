// killall__16TyakudanCtrlTaskFv @ 0x0092ECD0 (gamemod) - byte-match a mano
typedef struct E{ char x[0x4CC]; int v; char y[0x4EC-0x4D0]; } E;
typedef struct C{ char pad[0x40]; E e[6]; } C;
void f(C *c){ int i=0; E *p=c->e; do { i++; p->v=0; p++; } while(i<6); }
