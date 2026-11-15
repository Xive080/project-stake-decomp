// ctrl__12TutPlDamTaskFv @ 0x00A17FD0 (acmod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct R { char pad[0x40]; int n; void ctrl(); };
extern void func_1B0834(void*);
extern void func_1B0808(float, float, float);
extern void func_1B06CC(float, float, float);
extern void func_1AC860(float);
extern void func_214A00(int);
void R::ctrl()
{
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_1B0834(this);
    func_1B0808(0.0f, 0.0f, -1.41f);
    func_1B06CC(0.1f, 0.1f, 0.1f);
    func_1AC860(0.1f);
    func_214A00(n / 2 + 0x10034);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
