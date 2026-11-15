// reqTrans__11PalMgrClassFi @ 0x00203CB0 (main) - byte-match a mano
// lang: c++
extern "C" void nlPaletteLoadReq(int);
struct PalMgrClass { void reqTrans(int a); };
void PalMgrClass::reqTrans(int a) { nlPaletteLoadReq(a); }
