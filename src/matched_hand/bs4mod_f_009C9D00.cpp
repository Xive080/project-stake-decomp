// DispLife__6TBoss4Fv @ 0x009C9D00 (bs4mod) - byte-match a mano
// lang: c++
extern "C" void g(void *);
struct T { char p[0x1E14]; unsigned fl; char q[0x1F4C-0x1E18]; void *a; void *b; void f(); };
void T::f(){ g(a); if (((fl & 0x800) ? 1 : 0)) g(b); }
