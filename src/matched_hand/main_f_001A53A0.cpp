// nlDmaEndMFifo @ 0x001A53A0 (main) - byte-match a mano
// lang: c
typedef unsigned int u32;
extern int ga, gb; extern char D_0025FA10[];
extern u32 nlDmaGetMFifoSprAddr(void); extern void func_001AB0D8(u32,char*,int);
extern void nlDmaSendToMFifo(int); extern int sceGsSyncPath(int,int);
int nlDmaEndMFifo(void (*fn)(int), int arg){
 u32 p;
 if(!ga) for(;;);
 if(gb==1) for(;;);
 p = nlDmaGetMFifoSprAddr();
 while(*(volatile u32*)0x1000D000 & 0x100);
 func_001AB0D8(p, D_0025FA10, 1);
 nlDmaSendToMFifo(1);
 if(fn==0){ sceGsSyncPath(0,0); }
 else { do { fn(arg); } while(sceGsSyncPath(1,0)); }
 *(volatile u32*)0x1000E000 &= ~0xC;
 ga=0;
 return 0;
}
