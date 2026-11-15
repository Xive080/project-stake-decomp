// DispLife__6TBoss5Fv @ 0x009C78B0 (bs5mod) - byte-match a mano
// lang: c++
extern "C" void g(void *);
struct T { char p[0x1E40]; unsigned fl; char q[0x1F54-0x1E44]; void *a; void *b; void f(); };
void T::f(){ g(a); if (((fl & 0x80) ? 1 : 0)) g(b); }
