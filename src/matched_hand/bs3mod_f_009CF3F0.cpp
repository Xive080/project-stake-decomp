// CalcTargetP1__11TBoss3LaserFv @ 0x009CF3F0 (bs3mod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0; asm { nop } para el delay slot del b de case 2)
struct V { float x, y, z; };
struct E { char f10[64]; char f50[128]; char pad[16]; };
struct G { int p0; int idx; char pad[8]; E e[1]; };
extern G *gp1;
extern void func_1AF8CC(V *, V *, V *);
extern void func_1AFA7C(V *, V *, float);
extern void func_1AF830(V *, V *);
extern void func_1B00E0(char *);
extern void func_1AFC00(V *, V *);
struct TBoss3Laser {
    char p0[0x1B4]; short s1B4;
    char p1[0x1D8 - 0x1B6]; V v1D8; V v1E4; char p2[0x208 - 0x1F0]; V v208; V v214; V v220; V v22C;
    char p3[0x25C - 0x238]; float f25C;
    void CalcBeamP1();
    void CalcTargetP1();
};
void TBoss3Laser::CalcTargetP1()
{
    V a;
    asm { .word 0x4BEDE37D }
    asm { .word 0x4BEDEB7D }
    asm { .word 0x4BEDF37D }
    asm { .word 0x4BEDFB7D }
    switch (s1B4) {
    default:
        asm { .word 0x4BFF6B7E }
        goto done;
    case 0:
        f25C = 1.0f;
        CalcBeamP1();
    case 1:
        func_1AF8CC(&a, &v1E4, &v1D8);
        func_1AFA7C(&a, &a, 40.0f);
        func_1AF830(&v1E4, &a);
        func_1B00E0(gp1->e[gp1->idx].f10);
        func_1AFC00(&v1E4, &v214);
        v208.x = 1.2f * -v214.x;
        v208.y = -v214.y;
        v208.z = -v214.z;
        v220 = v214;
        v22C = v1E4;
        break;
    case 2:
        { float a_ = v214.x; float b_ = v208.x; v220.x = a_ + (b_ - a_) * f25C; }
        { float a_ = v214.y; float b_ = v208.y; v220.y = a_ + (b_ - a_) * f25C; }
        { float a_ = v214.z; float b_ = v208.z; v220.z = a_ + (b_ - a_) * f25C; }
        func_1B00E0(gp1->e[gp1->idx].f50);
        func_1AFC00(&v220, &v1E4);
        asm { nop } goto L31;
    case 3:
        func_1B00E0(gp1->e[gp1->idx].f50);
        func_1AFC00(&v220, &v1E4);
        break;
    }
L31:
    asm { .word 0x4BFF6B7E }
done:
    asm { .word 0x4BFE6B7E }
    asm { .word 0x4BFD6B7E }
    asm { .word 0x4BFC6B7E }
}
