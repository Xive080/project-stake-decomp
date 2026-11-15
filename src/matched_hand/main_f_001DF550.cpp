// putBoss3BombX__9FcvEffectFv @ 0x001DF550 (main) - byte-match a mano
// lang: c++
struct CFcvTRS { void putMate(float); void put(float); char pad[0xF0]; };
extern void func_001B0808(float, float, float);
extern void func_001B084C();
extern void func_001B06CC(float, float, float);
extern void nlSetScaleFactor(float);
struct FcvEffect {
    int n; char p0[0x20]; float f24; char p1[0x4]; float f2c; char p2[0xC]; float f3c, f40, f44; char p3[0xC]; CFcvTRS *trs;
    void putBoss3BombX();
};
void FcvEffect::putBoss3BombX()
{
    int i, off;
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_001B0808(f3c, f40, f44);
    func_001B084C();
    if (f2c != 1.0f) {
        func_001B06CC(f2c, f2c, f2c);
        nlSetScaleFactor(f2c);
    }
    for (i = 0, off = 0; i < n; off += 0xF0, i++) ((CFcvTRS*)((char*)trs + off))->putMate(f24);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
