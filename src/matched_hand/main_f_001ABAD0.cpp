// nlSetFontSize @ 0x001ABAD0 (main) - byte-match a mano
// lang: c
extern int g1, g2, g3;
void nlPrintMonitorMode(int);
void nlSetFontSize(int a,int b){ g1=a; g2=b; nlPrintMonitorMode(g3);}
