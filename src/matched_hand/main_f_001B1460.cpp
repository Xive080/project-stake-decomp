// nlGraphResetLabelID @ 0x001B1460 (main) - byte-match a mano
// lang: c++
extern int gA; int nlDmaGetMFifoStat(void); void nlDmaBeginMFifo(void); void nlGraphEntryLabelID(void); int nlDmaEndMFifo(int,int); void f(void){ int s=nlDmaGetMFifoStat(); gA=0; if(!s) nlDmaBeginMFifo(); nlGraphEntryLabelID(); if(!s) return (void)nlDmaEndMFifo(0,0); }
