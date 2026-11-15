// ENTB2__13EventCtrlTaskFv @ 0x001E2D40 (main) - byte-match a mano
// lang: c++
struct S{int a;};
extern S s1;
extern S* sp;
unsigned* func_935420(S*, unsigned*);
struct T{int a,b,c; unsigned* p; void M();};
void T::M(){ p=func_935420(&s1,p); }
