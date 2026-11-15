// nlObjPutFinishEntry @ 0x001A9760 (main) - byte-match a mano
// lang: c
extern int gMode, gCnt; extern int *gP;
extern void nlDmaEndMFifo(int,int); extern void nlDmaBeginMFifo(void);
void nlObjPutFinishEntry(void){
 int *p;
 if(gMode==2 && gCnt>0){
  p=gP;
  nlDmaEndMFifo(0,0);
  while(gCnt!=0){ *(int*)p[0]=p[1]; p+=2; gCnt--; }
  nlDmaBeginMFifo();
 }
}
