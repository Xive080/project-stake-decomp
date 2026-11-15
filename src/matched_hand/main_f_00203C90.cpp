// changeBuf__11PalMgrClassFiPv @ 0x00203C90 (main) - byte-match a mano
// lang: c++
extern "C" void nlPaletteChangeData(void*,void*);
struct P{void changeBuf(int,void*);};
void P::changeBuf(int a,void*b){ nlPaletteChangeData((void*)a,b); }
