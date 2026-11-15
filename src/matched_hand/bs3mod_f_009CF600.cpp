// CalcBeamP0C__11TBoss3LaserFv @ 0x009CF600 (bs3mod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct G { int a; int idx; };
struct L { char pad[0x1D8]; char p1[0x60]; char p2[0x60]; };
struct B { char pad[0x1B4]; short mode; char pad2[0x1D8-0x1B6]; char p1[0x60]; char p2[0x60]; void CalcBeamP0C(); };
extern G *gG;
extern void func_1B00E0(void*);
extern void func_1AFC00(void*, void*);
void B::CalcBeamP0C()
{
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    if (mode != 3) {
        func_1B00E0((char*)gG + gG->idx * 0xD0 + 0x10);
        func_1AFC00(p1, p2);
    } else {
        func_1B00E0((char*)gG + gG->idx * 0xD0 + 0x50);
        func_1AFC00(p2, p1);
    }
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
