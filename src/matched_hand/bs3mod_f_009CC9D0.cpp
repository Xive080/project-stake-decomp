// CtrlPre_Linear__10TBoss3BombFv @ 0x009CC9D0 (bs3mod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct V3 { float x, y, z; };
extern V3 D_9D2010;
extern void func_1B0834();
extern void func_1B027C(int);
extern void func_1B03EC(int);
extern void func_1B055C(int);
extern void func_1AFCAC(V3*, V3*);
struct TBoss3Bomb {
    char p0[0x2C]; float f2c, f30, f34; char p38[0x50 - 0x38]; int i50, i54, i58;
    char p5c[0x140 - 0x5C]; float f140, f144, f148; char p14c[0x164 - 0x14C]; float f164, f168, f16c;
    V3 v170; char p17c[0x200 - 0x17C]; float f200;
    void SetTargetWorld();
    void CtrlPre_Target3D();
    void CtrlPre_Linear();
};
void TBoss3Bomb::CtrlPre_Linear()
{
    SetTargetWorld();
    CtrlPre_Target3D();
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_1B0834();
    func_1B027C(i50);
    func_1B03EC(i54);
    func_1B055C(i58);
    V3 t = D_9D2010;
    t.z = f200;
    func_1AFCAC(&t, &v170);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
    f164 += v170.x;
    f168 += v170.y;
    f16c += v170.z;
    f2c = f140 + f164;
    f30 = f144 + f168;
    f34 = f148 + f16c;
}
