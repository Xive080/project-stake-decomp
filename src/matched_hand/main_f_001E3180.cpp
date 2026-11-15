// FREESNDPK__13EventCtrlTaskFv @ 0x001E3180 (main) - byte-match a mano
// lang: c++
struct S{char x[0x1000]; void packFree(int);};
extern S g;
struct E{char p[0xC]; int *pc; void f();};
void E::f(){ g.packFree(pc[1]); pc+=2; }
