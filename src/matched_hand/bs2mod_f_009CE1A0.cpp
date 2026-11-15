// CtrlPut__12TZanzoEffectFv @ 0x009CE1A0 (bs2mod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct E { char p[208]; };
struct G { int p0; int idx; char pad[8]; E e[1]; };
struct X { char p[0x34]; int a34; };
struct T { char pad[0x1460]; float f1460; char p2[0x14B8-0x1464]; float x, y, z; void CtrlPut(); };
extern G *gp1;
extern void fa(void); extern void fb(float,float,float,float,float,float);
extern void fc(void*); extern void fd(int, float); extern void fe(void);
void T::CtrlPut(){
    int i; X *c;
    asm { .word 0x4BEDE37D }
    asm { .word 0x4BEDEB7D }
    asm { .word 0x4BEDF37D }
    asm { .word 0x4BEDFB7D }
    fa();
    { float z_ = z, y_ = y, x_ = x; fb(x_, y_, z_, x_, y_, z_); }
    fc(&gp1->e[gp1->idx]);
    i = 0; c = (X*)this; do { fd(c->a34, f1460); i++; c = (X*)((char*)c + 0x34); } while (i < 100);
    fe();
    asm { .word 0x4BFF6B7E }
    asm { .word 0x4BFE6B7E }
    asm { .word 0x4BFD6B7E }
    asm { .word 0x4BFC6B7E }
}
