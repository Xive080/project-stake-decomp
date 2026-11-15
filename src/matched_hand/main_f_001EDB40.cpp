// reset_SightPos__11GunMgrClassFv @ 0x001EDB40 (main) - byte-match a mano
// lang: c
extern void reset_SightPosPl(void*, int);
void reset_SightPos(void *g) { int i; for (i = 0; i < 2; i++) reset_SightPosPl(g, i); }
