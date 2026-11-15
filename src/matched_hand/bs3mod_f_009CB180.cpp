// CtrlPut__14TBS3XWingLightFv @ 0x009CB180 (bs3mod) - byte-match a mano
// lang: c++
struct G { int a; int idx; };
struct B { char pad[4]; float x, y, z; int h10, h14, h18; char pad2[0x14]; int h30; float s34, s38; void CtrlPut(); };
extern G *gG;
extern void func_1AF8CC(void*, void*, void*);
extern int func_1A79A0(float, float);
extern void func_1B00E0(void*);
extern void func_1B0808(float, float, float);
extern void func_1B027C(int);
extern void func_1B03EC(int);
extern void func_1B055C(int);
extern void func_1B06CC(float, float, float);
extern void func_1AC860(float);
extern void func_214AE0(int, float);
void B::CtrlPut()
{
    float v[3];
    func_1AF8CC(v, &x, (char*)gG + gG->idx * 0xD0 + 0x90);
    h14 = -func_1A79A0(v[0], v[2]);
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_1B00E0((char*)gG + gG->idx * 0xD0 + 0x10);
    func_1B0808(x, y, z);
    func_1B027C(h10);
    func_1B03EC(h14);
    func_1B055C(h18);
    func_1AC860(s34);
    func_1B06CC(s34, s34, s34);
    func_214AE0(h30, s38);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
