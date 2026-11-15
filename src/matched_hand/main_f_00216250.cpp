// eSETCEN__16ScrBlurCtrlClassFPUi @ 0x00216250 (main) - byte-match a mano
// lang: c++
struct SB { char p[8]; unsigned* eSETCEN(unsigned*); };
extern void nlBlurSetCenter(float,float);
unsigned* SB::eSETCEN(unsigned* p){ nlBlurSetCenter((float)(int)p[2],(float)(int)p[3]); return p+4; }
