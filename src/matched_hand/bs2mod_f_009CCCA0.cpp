// CtrlPost__9TBoss2EffFv @ 0x009CCCA0 (bs2mod) - byte-match a mano
// lang: c++
struct E { char pad[0x2C]; float lim; float v; float s; void CtrlPost(); };
extern void ex(E*);
void E::CtrlPost(){ v += 1.2f * s; if(!(v < lim)) ex(this); }
