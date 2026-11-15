// nlObjPutEndEntry @ 0x001A9460 (main) - byte-match a mano
// lang: c
extern void nlObjPutSortEntry(void);
extern void nlObjPutPutAllEntry(int);
extern void nlObjPutFinishEntry(void);
void nlObjPutEndEntry(void) { nlObjPutSortEntry(); nlObjPutPutAllEntry(0); nlObjPutFinishEntry(); }
