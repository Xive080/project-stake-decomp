// __dt__11SystemTask2Fv @ 0x001A4380 (main) - byte-match a mano
// lang: c
struct T{ char p[0x30]; int *vp; };
extern int vt[100];
void base(struct T*, int);
struct T* f(struct T*t){ if(t){ t->vp=vt; base(t,0); } return t; }
