// CAMDR__13EventCtrlTaskFv @ 0x001E30A0 (main) - byte-match a mano
// lang: c++
struct S{int a;};
extern S s1;
extern S* sp;
unsigned* ce(S*, unsigned*);
struct T{int a,b,c; unsigned* p; void M();};
void T::M(){ p=ce(sp,p); }
