// orgAddTrig0__11GunMgrClassFv @ 0x001EE210 (main) - byte-match a mano
// lang: c++
extern int g1; extern int g2; extern int g3;
struct GunMgrClass { char pad[0xCD]; unsigned char c; void orgAddTrig0(); };
void GunMgrClass::orgAddTrig0(){
  if (*(short*)0x500F14 != 10 || g1 != 1 || (g2 & 0x10) || !g3) return;
  c++; if (c > 0x18) c = 0;
}
