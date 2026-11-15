// Disp__12TBS3ElevatorFv @ 0x009D00F0 (bs3mod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct Ent { short s; char q[0xCE]; };
struct Root { int p0; int idx; char pad[0xC8]; Ent e[4]; };
struct Elev { void Disp(); };
extern int g1, g2;
extern Root *gR;
extern void func_1A2630(void);
extern void func_1B0808(float, float, float);
extern void func_1B03EC(int);
extern void func_214A00(int);
void Elev::Disp()
{
    if (g1 || g2) {
        func_1A2630();
    } else {
        if (gR->e[gR->idx].s == 0x213)
            func_1A2630();
    }
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_1B0808(-51.3815002441f, 55.0f, -7.99550008774f);
    func_1B03EC(0x4000);
    func_214A00(0x440000);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
