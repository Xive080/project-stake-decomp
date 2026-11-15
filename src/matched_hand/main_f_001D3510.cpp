// init2__14SysCfgMgrClassFv @ 0x001D3510 (main) - byte-match a mano
// lang: c
extern void sceMcInit(void); extern void clrAll(void*); extern void synch(void*);
typedef struct { int a,b,c,d,e,f; } T;
void init2(T *t){ sceMcInit(); clrAll(t); t->c=0; t->b=0; t->e=0; t->f=0; synch(t); }
