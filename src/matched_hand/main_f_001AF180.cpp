// nlSetBackColor @ 0x001AF180 (main) - byte-match a mano
// lang: c
extern void nlSetBackColor0(int,int,int,int,int);
void nlSetBackColor(int a,int b,int c){ nlSetBackColor0(a,b,c,0,0x50000); }
