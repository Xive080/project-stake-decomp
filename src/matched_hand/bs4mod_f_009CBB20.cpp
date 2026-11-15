// actBunshin__6TBoss4Fv @ 0x009CBB20 (bs4mod) - byte-match a mano
// lang: c++
struct P{ char pad[0x1F1C]; unsigned char s; };
struct B{ char pad[0x1F1C]; unsigned char a,b,c; char pad2[0x2100-0x1F1F]; P*p; int f(); };
int B::f(){ int r=0; if(p->s==3){ a=3; b=0; c=0; } return r; }
