// CCTB__13EventCtrlTaskFv @ 0x001E3060 (main) - byte-match a mano
// lang: c
struct E{char p[0xC]; unsigned *pc;};
extern void *cam; extern short sh;
unsigned *entry(void*,unsigned*,int);
void f(struct E*e){ e->pc=entry(cam,e->pc,sh); }
