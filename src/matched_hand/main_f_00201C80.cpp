// entryExec__15OverlayMgrClassFP11DATAENT_REQ @ 0x00201C80 (main) - byte-match a mano
// lang: c++
struct DATAENT_REQ{ int pad[3]; int st; };
struct OverlayMgrClass{ void entryExec(DATAENT_REQ*); void entryExec_STAT_00(DATAENT_REQ*); void entryExec_STAT_01(DATAENT_REQ*); void entryExec_STAT_02(DATAENT_REQ*); };
void OverlayMgrClass::entryExec(DATAENT_REQ* r){ if(r->st!=2){ if(r->st!=1) entryExec_STAT_00(r); else entryExec_STAT_01(r);} else entryExec_STAT_02(r); }
