// CtrlPut__11TBoss3xHandFv @ 0x009CFFF0 (bs3mod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct G { int a; int idx; };
struct B { char pad[8]; float x, y, z; char pad2[0x2C]; int h40; void CtrlPut(); };
extern G *gG;
extern void func_1B00E0(void*);
extern void func_1B0808(float, float, float);
extern void func_1B084C();
extern void func_1B06CC(float, float, float);
extern void func_1AC860(float);
extern void func_214A00(int);
void B::CtrlPut()
{
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    float s = 4.0f * *(float*)((char*)this + 0x3C);
    func_1B00E0((char*)gG + gG->idx * 0xD0 + 0x10);
    func_1B0808(x, y, z);
    func_1B084C();
    func_1B06CC(s, s, s);
    func_1AC860(s);
    func_214A00(h40);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
