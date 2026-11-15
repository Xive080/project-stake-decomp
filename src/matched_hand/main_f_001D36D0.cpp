// clrAll__14SysCfgMgrClassFv @ 0x001D36D0 (main) - byte-match a mano
// lang: c
extern void func_001AB0D8(void*,void*,int);
extern char D_502900[]; extern char D_00266BA0[];
extern void setLang(void*);
extern void setInitTbl(void*);
extern char gp_obj;
void clrAll(void *s) { func_001AB0D8(D_502900, D_00266BA0, 0x2f); setLang(s); setInitTbl(&gp_obj); }
