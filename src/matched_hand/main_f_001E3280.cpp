// BGMPAUSE__13EventCtrlTaskFv @ 0x001E3280 (main) - byte-match a mano
// lang: c++
struct S{char x[0x1000]; void bgmPause(int);};
extern S g;
struct E{char p[0xC]; int *pc; void f();};
void E::f(){ g.bgmPause(pc[1]); pc+=2; }
