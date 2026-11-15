// entryExec__11MotMgrClassFP11DATAENT_REQ @ 0x001FBEF0 (main) - byte-match a mano
// lang: c++
struct REQ { int a,b,c,st; };
struct M { void entryExec(REQ*); void s0(REQ*); void s5(REQ*); void s1(REQ*); void s2(REQ*); };
void M::entryExec(REQ *r){
  int s = r->st;
  if (s == 3) goto c3;
  if (s == 2) goto c2;
  if (s == 1) goto c1;
  s0(r); return;
  c1: s5(r); goto e;
  c2: s1(r); goto e;
  c3: s2(r);
  e: ;
}
