// FOGCTRL__13EventCtrlTaskFv @ 0x001E2F00 (main) - byte-match a mano
// lang: c++
struct S{int a;};
extern S s1;
extern S* sp;
unsigned* fe(S*, unsigned*);
struct T{int a,b,c; unsigned* p; void M();};
void T::M(){ p=fe(sp,p); }
