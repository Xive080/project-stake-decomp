// eCHGSTR__16ScrBlurCtrlClassFPUi @ 0x00216210 (main) - byte-match a mano
// lang: c++
struct SB { char p[8]; float cx; float r; int v; unsigned* eCHGSTR(unsigned*); };
unsigned* SB::eCHGSTR(unsigned* p){ v=p[2]; r=((float)(int)p[3]-cx)/(float)v; return p+4; }
