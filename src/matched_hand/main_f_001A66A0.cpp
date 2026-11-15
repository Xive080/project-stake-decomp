// nlSendFog @ 0x001A66A0 (main) - byte-match a mano
// lang: c++
extern int nlDmaGetMFifoStat();
extern void nlDmaBeginMFifo();
extern void *nlDmaGetMFifoSprAddr();
extern void func_001AB0D8(void*,void*,int);
extern void nlDmaSendToMFifo(int);
extern int nlDmaEndMFifo(int,int);
extern char D_3063E0[];
void nlSendFog(void)
{
    int s = nlDmaGetMFifoStat();
    void *p;
    if (!s) nlDmaBeginMFifo();
    p = nlDmaGetMFifoSprAddr();
    while (*(volatile unsigned int*)0x1000D000 & 0x100);
    func_001AB0D8(p, D_3063E0, 7);
    nlDmaSendToMFifo(7);
    if (!s) return (void)nlDmaEndMFifo(0,0);
}
