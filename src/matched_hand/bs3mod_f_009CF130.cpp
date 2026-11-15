// CalcBeamP1__11TBoss3LaserFv @ 0x009CF130 (bs3mod) - byte-match a mano
// lang: c++ (asm { .word } para VU0 y el li muerto, cvt.w.s inline)
struct V { float x, y, z; };
extern void func_1AFAB8(V *, V *, float);
extern void func_1AF864(V *, V *, V *);
extern float func_1B09B4(int);
extern void func_1B0834();
extern void func_1B03EC(int);
extern void func_1AFCAC(V *, V *);
struct TBoss3Laser {
    char p0[0x1B0]; char c1B0, c1B1;
    char p1[0x1E4 - 0x1B2]; V v1E4; V v1F0;
    char p2[0x244 - 0x1FC]; V v244; int i250; float f254, f258, f25C, f260;
    void CalcBeamP1();
};
void TBoss3Laser::CalcBeamP1()
{
    V a, b, c;
    float f;
    func_1AFAB8(&b, &v244, f25C);
    func_1AF864(&a, &v1F0, &b);
    float t = 65536.0f * f25C * f260;
    int ti;
    asm { cvt.w.s t, t }
    asm { mfc1 ti, t }
    f = f254 * func_1B09B4(ti);
    if (c1B1 != 2) {
        asm { .word 0x24020001 }
        if (c1B0 != 0) { } else f = -f;
    } else {
        if (c1B0 == 0)
            f = 0.5f * f254 * f25C + f * (1.0f - f25C);
        else
            f = -0.5f * f254 * f25C + f * (1.0f - f25C);
    }
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_1B0834();
    func_1B03EC(i250);
    c.x = f; c.y = 0; c.z = 0;
    func_1AFCAC(&c, &b);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
    func_1AF864(&v1E4, &a, &b);
}
