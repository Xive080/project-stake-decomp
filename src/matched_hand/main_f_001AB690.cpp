// nlInitPrint @ 0x001AB690 (main) - byte-match a mano
// lang: c
extern int gA,gB,gC;
void nlPrintLoadTexture(void);void nlPrintMonitorMode(int);void nlPrintSetOpaqueMode(int);void nlPrintColor(int);void nlLocate(int,int);
void f(void){ nlPrintLoadTexture(); gA=8; gB=8; gC=0; nlPrintMonitorMode(0); nlPrintSetOpaqueMode(0); nlPrintColor(-1); nlLocate(0,0);}
