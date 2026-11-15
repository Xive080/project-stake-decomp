// b6OtherDisp__7NpcTaskFv @ 0x00973140 (gamemod) - byte-match a mano
// lang: c++
extern void func_1B00E0(void*);
extern void func_1AC860(float);
extern void func_214BC0(int, float);
extern void func_214A00(int);
struct NpcTask {
    char p0[0x2B0]; char sub[0x1CCC-0x2B0]; unsigned flags; float f1CD0; char p1[0x1E98-0x1CD4]; float f1E98;
    void b6OtherDisp();
};
void NpcTask::b6OtherDisp()
{
    if (flags & 1) {
        asm { .word 0x4bede37d }
        asm { .word 0x4bedeb7d }
        asm { .word 0x4bedf37d }
        asm { .word 0x4bedfb7d }
        func_1B00E0(&sub[0]);
        func_1AC860(f1CD0);
        func_214BC0(0x960005, f1E98);
        func_214A00(0x960005);
        func_1AC860(f1CD0);
        func_214BC0(0x960006, f1E98);
        func_214A00(0x960006);
        func_1AC860(f1CD0);
        func_214BC0(0x960002, f1E98);
        func_214A00(0x960002);
        asm { .word 0x4bff6b7e }
        asm { .word 0x4bfe6b7e }
        asm { .word 0x4bfd6b7e }
        asm { .word 0x4bfc6b7e }
        func_214BC0(0x96000F, f1E98);
    }
}
