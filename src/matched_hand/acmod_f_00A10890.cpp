// ctrl__15RankHitmarkTaskFv @ 0x00A10890 (acmod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct R { char pad[0x40]; int a, b; char pad2[0x6C-0x48]; float x, y, z; void ctrl(); };
extern void func_1B0834(void*);
extern void func_1B0808(float, float, float);
extern void func_1B06CC(float, float, float);
extern void func_1AC860(float);
extern void func_214B50(int, int);
void R::ctrl()
{
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_1B0834(this);
    func_1B0808(x, y, z);
    func_1B06CC(0.013f, 0.013f, 0.013f);
    func_1AC860(0.013f);
    func_214B50(b + a, 1);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
