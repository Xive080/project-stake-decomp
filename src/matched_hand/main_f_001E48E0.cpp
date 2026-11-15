// BLURCTRL__13EventCtrlTaskFv @ 0x001E48E0 (main) - byte-match a mano
// lang: c++
struct PR{ char pad[0x100]; unsigned *entryEvent(unsigned*); };
extern PR D_515F00;
struct E{ int p[3]; unsigned *c; void BLURCTRL(); };
void E::BLURCTRL(){ c=D_515F00.entryEvent(c); }
