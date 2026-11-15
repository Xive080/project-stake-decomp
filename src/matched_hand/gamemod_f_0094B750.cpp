// OPMPUpdateModel__10COPMPModelFPi @ 0x0094B750 (gamemod) - byte-match a mano
// lang: c++
extern void callee(int*, int(*)(void*,int,void*), int(*)(void*,int,void*), void*);
extern int m1(void*,int,void*); extern int s1(void*,int,void*);
struct C { void f(int* p); };
void C::f(int* p){ callee(p, m1, s1, this); }
