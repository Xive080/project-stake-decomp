// entryEvent__16PostRendMgrClassFPUi @ 0x00215220 (main) - byte-match a mano
// lang: c++
struct ScrBlurCtrlClass { void entryEvent(unsigned*); };
struct PostRendMgrClass : ScrBlurCtrlClass { void entryEvent(unsigned*); };
void PostRendMgrClass::entryEvent(unsigned*p){ if(*p!=0x2B){ asm{ .word 13 } } ScrBlurCtrlClass::entryEvent(p); }
