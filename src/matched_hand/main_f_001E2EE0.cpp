// FLRTB__13EventCtrlTaskFv @ 0x001E2EE0 (main) - byte-match a mano
// lang: c++
struct R{int a; float* f;};
extern float g;
struct T{int a,b,c; R* p; void FLRTB();};
void T::FLRTB(){ g=*p->f; p=p+1; }
