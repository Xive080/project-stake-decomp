// BodyInit__6TBoss4Fv @ 0x009CA3C0 (bs4mod) - byte-match a mano
// lang: c++
extern char D_514C90[];
struct B { int x; };
extern void func_1FED60(char *, B *);
struct A { char pad[0x30]; };
struct TBoss4 : A, B {
    char pad2[0x5C - 0x34];
    short st;
    char pad3[0x1E1F - 0x5E];
    char flag;
    void BodyInit();
};
void TBoss4::BodyInit()
{
    switch (st) {
    case 0x19: flag = 0x13; func_1FED60(D_514C90, this); return;
    case 0x1C: flag = 0x10; return;
    case 0x1D: flag = 0x12; func_1FED60(D_514C90, this); return;
    }
}
