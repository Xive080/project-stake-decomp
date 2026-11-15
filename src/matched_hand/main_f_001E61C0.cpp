// entryFaMotData__16FaceAnimMgrClassFP11DATAENT_REQ @ 0x001E61C0 (main) - byte-match a mano
// lang: c++
struct DATAENT_REQ{ int pad[3]; int st; };
struct FaceAnimMgrClass{ void entryFaMotData(DATAENT_REQ*); void e0(DATAENT_REQ*); void e1(DATAENT_REQ*); void e2(DATAENT_REQ*); };
void FaceAnimMgrClass::entryFaMotData(DATAENT_REQ* r){ if(r->st!=2){ if(r->st!=1) e0(r); else e1(r);} else e2(r); }
