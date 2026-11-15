// CtrlPut__15TBS6MaskFeatherFv @ 0x009D2630 (bs6mod) - byte-match a mano (vsqi/vlqd como .word)
// lang: c++
struct M { char p[0xC]; float x, y, z; int a, b; void CtrlPut(); };
extern void func_1B0834(void);
extern void func_1B0808(float, float, float);
extern void func_1B027C(int);
extern void func_1B03EC(int);
extern void func_214A00(int);
void M::CtrlPut() {
  asm { .word 0x4BEDE37D }
  asm { .word 0x4BEDEB7D }
  asm { .word 0x4BEDF37D }
  asm { .word 0x4BEDFB7D }
    func_1B0834();
    func_1B0808(x, y, z);
    func_1B027C(a);
    func_1B03EC(b);
    func_214A00(0x10100D1);
  asm { .word 0x4BFF6B7E }
  asm { .word 0x4BFE6B7E }
  asm { .word 0x4BFD6B7E }
  asm { .word 0x4BFC6B7E }
}
