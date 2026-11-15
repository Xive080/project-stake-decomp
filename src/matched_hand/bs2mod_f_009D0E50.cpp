// CtrlPost__13TSonicWaveEffFv @ 0x009D0E50 (bs2mod) - byte-match a mano
// lang: c++
extern "C" void func_1A2630();
struct T{ char pad[0x1C]; float x,y; void CtrlPost(); };
void T::CtrlPost(){ x+=y; if(!(x<240.0f)) func_1A2630(); }
