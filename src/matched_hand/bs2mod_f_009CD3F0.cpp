// CtrlPre__14TBoss2xTameEffFv @ 0x009CD3F0 (bs2mod) - byte-match a mano
// lang: c++
extern void func_1A2630();
struct Q { char p[0xC]; unsigned fl; };
struct B { int a; Q* q; void CtrlPre(); };
void B::CtrlPre(){ int b = (q->fl & 0x10000000) ? 1 : 0; if(b==0) func_1A2630(); }
