// TexRendSetPol__8CTexRendFPi @ 0x00949EA0 (gamemod) - byte-match a mano
// lang: c++
extern void callee(int*, int(*)(void*,int,void*), int(*)(void*,int,void*), void*);
extern int m1(void*,int,void*); extern int s1(void*,int,void*);
struct C { void f(int* p); };
void C::f(int* p){ callee(p, m1, s1, this); }
