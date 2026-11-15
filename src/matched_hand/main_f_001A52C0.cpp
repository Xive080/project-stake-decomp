// nlDmaInitMFifo @ 0x001A52C0 (main) - byte-match a mano
// lang: c
extern int g0,g1,g2,g3,g4,g5;
void nlDmaInitMFifo(int a,int b,int c,int d){
 g0=c; g1=d; g2=a; g3=b; g4=0; g5=0;
 *(volatile int*)0x1000E050=a;
 *(volatile int*)0x1000E040=b-16;
}
