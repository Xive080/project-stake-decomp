// entryExec__13ClVtxMgrClassFP11DATAENT_REQ @ 0x001D2FD0 (main) - byte-match a mano
// lang: c++
struct DATAENT_REQ{ char pad[12]; int st; };
struct ClVtxMgrClass{ DATAENT_REQ* req;
 void entryExec(DATAENT_REQ*); void entryExec_STAT_00(); void entryExec_STAT_005(); void entryExec_STAT_01(); void entryExec_STAT_02(); };
void ClVtxMgrClass::entryExec(DATAENT_REQ* r){
  req=r;
  int s=req->st;
  if (s == 3) goto c3;
  if (s == 2) goto c2;
  if (s == 1) goto c1;
  entryExec_STAT_00(); return;
  c1: entryExec_STAT_005(); goto e;
  c2: entryExec_STAT_01(); goto e;
  c3: entryExec_STAT_02();
  e: ;
}
