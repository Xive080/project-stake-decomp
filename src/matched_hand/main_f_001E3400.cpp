// SNDONMSK__13EventCtrlTaskFv @ 0x001E3400 (main) - byte-match a mano
// lang: c
extern int gflag;
extern void f943640(int,int,int,int,int,int);
typedef struct { int pad[3]; int *p; } T;
void f(T *t){ int *q;
 if(!gflag){ q=t->p; f943640(q[1],q[2],q[3],q[4],q[5],q[6]); }
 t->p=(int*)((char*)t->p+0x1C); }
