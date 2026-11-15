// ENTRYCPBK__13EventCtrlTaskFv @ 0x001E30F0 (main) - byte-match a mano
// lang: c++
struct S{char x[0x1000]; void entryBankCamPath(int);};
extern S g;
struct E{char p[0xC]; int *pc; void f();};
void E::f(){ g.entryBankCamPath(pc[1]); pc+=2; }
