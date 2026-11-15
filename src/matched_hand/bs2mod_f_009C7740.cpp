// InitLife__9Boss2TaskFs @ 0x009C7740 (bs2mod) - byte-match a mano
// lang: c++
extern int g1, g2;
struct B { char p[0x20DC]; float a,b; void InitLife(short); };
void B::InitLife(short s){ if (s>0){ g1=s; g2=s; } a=1.0f; b=1.0f; }
