// InitLife__6TBoss5Fs @ 0x009C7860 (bs5mod) - byte-match a mano
// lang: c++
extern int g1, g2;
struct B { char p[0x1F4C]; float a,b; void InitLife(short); };
void B::InitLife(short s){ if (s>0){ g1=s; g2=s; } if (g2<=0 || g1<=0){ g1=400; g2=400; } a=1.0f; b=1.0f; }
