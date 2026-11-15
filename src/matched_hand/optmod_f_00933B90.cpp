// postModeCtrl__12CsOptionTaskFv @ 0x00933B90 (optmod) - byte-match a mano
// lang: c++
struct CsOptionTask{ int p0; int p1; int cnt; char pad[0x18-0xC]; int z18; char pad2[0x34-0x1C]; float f34; void postModeCtrl(); void updateMenu(); };
void CsOptionTask::postModeCtrl(){ cnt++; f34-=0.1f; if(cnt==10){ f34=0; cnt=0; z18=0; updateMenu(); } }
