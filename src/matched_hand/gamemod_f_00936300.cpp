// DecPlayerLife_Chk__Fiii @ 0x00936300 (gamemod) - byte-match a mano
// lang: c++
struct PL { int life; char pad[840-4]; };
extern PL D_500740[];
extern void func_212D00(int,int,int);
void f(int a, int b, int c) {
    if (*(short*)0x500F14 == 9) return;
    if (a != 0) { if (a != 1) return; }
    if (D_500740[a].life > 0) func_212D00(a, b, c);
}
