// freeBank__11TexMgrClassFP11DATAENT_REQ @ 0x0021AA50 (main) - byte-match a mano
// lang: c++
struct Req { int a, b; unsigned idx : 31; unsigned fl : 1; };
struct Ent { int p[5]; int ref; int q; };
extern Ent g_ent[];
struct TexMgrClass { int unload(int); int freeb(int); int freeBank(Req *r); };
int TexMgrClass::freeBank(Req *r) {
    unsigned i = r->idx; Ent *e = &g_ent[i]; int c = e->ref;
    if (c == 0) return -1;
    c--; e->ref = c;
    if (c != 0) return -1;
    unload(i); freeb(i); return -1;
}
