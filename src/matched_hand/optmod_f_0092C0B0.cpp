// getPos__11CCsoptPanelFv @ 0x0092C0B0 (optmod) - byte-match a mano
// lang: c++
struct I{ void*getPos(); };
struct P{ void* getPos(); };
void* getPos__10CCsoptItemFv(void*);
extern "C" void* g(void*);
struct CCsoptItem{ void* getPos(); };
struct CCsoptPanel : CCsoptItem { void* getPos(); };
void* CCsoptPanel::getPos(){ CCsoptItem::getPos(); return this; }
