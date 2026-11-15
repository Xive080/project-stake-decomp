// nlObjPutWaitPutEnd @ 0x001AAE20 (main) - byte-match a mano
// lang: c
extern void nlDmaEndMFifo(int, int);
extern void nlDmaBeginMFifo(void);
void nlObjPutWaitPutEnd(void) { nlDmaEndMFifo(0, 0); nlDmaBeginMFifo(); }
