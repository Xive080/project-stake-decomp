// LOAD_OVLMOD__13EventCtrlTaskFv @ 0x001E39F0 (main) - byte-match a mano
// lang: c++
struct S{char x[0x1000]; void entryOvlMod(int);};
extern S g;
struct E{char p[0xC]; int *pc; void f();};
void E::f(){ g.entryOvlMod(pc[1]); pc+=2; }
