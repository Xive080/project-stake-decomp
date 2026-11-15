// __nw__10SystemTaskFUiPvP11SYSTEM_TASKP11SYSTEM_TASKP11SYSTEM_TASK @ 0x001A4100 (main) - byte-match a mano
extern void* Malloc(unsigned);
extern void *g1,*g2,*g3,*g4,*g5; extern int g6;
void* f(unsigned sz, void*a,void*b,void*c,void*d){
    g1=a; g2=b; g3=c; g4=d; g6=1;
    g5 = Malloc(sz);
    return g5;
}
