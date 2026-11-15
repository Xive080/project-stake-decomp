// lightCtrl__11Komono3TaskFv @ 0x009ED130 (aomod) - byte-match a mano
// lang: c++
struct L { char p[0x2C]; float f2C, f30, f34; char q[0x44-0x38]; float f44, f48, f4C; char r[0x58-0x50]; int i58, i5C; char s[0x5C-0x60+0x60-0x5C]; };
struct W { char p0[0xC]; int idx; char pad[0x2C-0x10]; };
struct E { char p[0x5E0]; float f5E0, f5E4, f5E8, f5EC, f5F0, f5F4; int i5F8, i5FC; };
struct K3 { char pad[0x5E0]; float f5E0, f5E4, f5E8, f5EC, f5F0, f5F4; int i5F8, i5FC; void lightCtrl(); };
struct Sc { char p[0xC]; int idx; };
extern char *gS;
extern void func_1F0930(void*);
extern int func_1F33B0(void*);
extern char D_500F20[];
void K3::lightCtrl()
{
    char *a = gS;
    int n = *(int*)(a + 0xC);
    char *b = a + n * 0x5C;
    *(float*)(b + 0x44) = f5EC;
    *(float*)(b + 0x48) = f5F0;
    *(float*)(b + 0x4C) = f5F4;
    *(float*)(b + 0x2C) = f5E0;
    *(float*)(b + 0x30) = f5E4;
    *(float*)(b + 0x34) = f5E8;
    *(int*)(b + 0x58) = i5F8;
    *(int*)(b + 0x5C) = i5FC;
    func_1F0930(gS);
    if (func_1F33B0(D_500F20) <= 0) i5F8 += 0x200;
}
