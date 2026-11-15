// ENTB__13EventCtrlTaskFv @ 0x001E2D10 (main) - byte-match a mano
// lang: c++
struct S{int a;};
extern S s1;
unsigned* func_935380(S*, unsigned*);
struct T{int a,b,c; unsigned* p; void ENTB();};
void T::ENTB(){ p=func_935380(&s1,p); }
