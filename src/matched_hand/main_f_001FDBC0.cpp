// freeOskBank__15OneSkinMgrClassFP11DATAENT_REQ @ 0x1FDBC0 (main) - byte-match a mano
// lang: c++
struct DATAENT_REQ { int i0, i4, i8; int iC; };
extern int tbl[0x400];
struct OneSkinMgrClass { void free_osk(int); int freeOskBank(DATAENT_REQ*); };
int OneSkinMgrClass::freeOskBank(DATAENT_REQ *r) {
  if (r->i8 == tbl[r->iC]) free_osk(r->iC);
  return ++r->iC < 0x38E ? 1 : -1;
}
