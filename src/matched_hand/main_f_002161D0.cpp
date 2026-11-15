// eSETSTR__16ScrBlurCtrlClassFPUi @ 0x002161D0 (main) - byte-match a mano
// lang: c++
extern "C" void nlBlurSetStrength(int);
struct B{ char pad[8]; float s; unsigned* eSETSTR(unsigned*); };
unsigned* B::eSETSTR(unsigned*p){ int v=p[2]; s=(float)v; nlBlurSetStrength(v); return p+3;}
