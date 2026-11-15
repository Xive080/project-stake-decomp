// GetCamPos__6TBoss5FP11tagNLpoint3P11tagNLpoint3 @ 0x009C71C0 (bs5mod) - byte-match a mano
// lang: c++
struct tagNLpoint3 { float x, y, z; };
extern "C" void func_1B0834();
extern "C" void func_1B03EC(void *);
extern "C" void func_1AFC00(tagNLpoint3 *, tagNLpoint3 *);
struct TBoss5 {
    void *GetCamRot();
    void *GetCamPos(tagNLpoint3 *a, tagNLpoint3 *b);
};
void *TBoss5::GetCamPos(tagNLpoint3 *a, tagNLpoint3 *b) {
    void *r = GetCamRot();
    asm { .word 0x4BEDE37D }
    asm { .word 0x4BEDEB7D }
    asm { .word 0x4BEDF37D }
    asm { .word 0x4BEDFB7D }
    func_1B0834();
    func_1B03EC(r);
    func_1AFC00(b, a);
    asm { .word 0x4BFF6B7E }
    asm { .word 0x4BFE6B7E }
    asm { .word 0x4BFD6B7E }
    asm { .word 0x4BFC6B7E }
    return r;
}
