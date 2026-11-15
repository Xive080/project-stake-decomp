// Put__12TSt4BgKemuriFv @ 0x0094CBF0 (gamemod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
extern "C" void func_1A9830(float, float);
extern "C" void func_1B0808(float, float, float);
extern "C" void func_214AE0(int, float);
struct G { int p0; int idx; };
extern G *gp_g;
struct K { char pad[0xC]; float f0C, f10, f14, f18; char pad2[0x2C-0x1C]; float f2C, f30; void Put(); };
#define VSAVE asm { .word 0x4bede37d } asm { .word 0x4bedeb7d } asm { .word 0x4bedf37d } asm { .word 0x4bedfb7d }
#define VREST asm { .word 0x4bff6b7e } asm { .word 0x4bfe6b7e } asm { .word 0x4bfd6b7e } asm { .word 0x4bfc6b7e }
void K::Put()
{
    float *p = (float *)((char *)gp_g + gp_g->idx * 208 + 0x90);
    VSAVE
    func_1A9830(f0C, f14);
    func_1B0808(p[0], p[1] - 15.0f, p[2]);
    func_214AE0(0xF40017, f2C);
    func_214AE0(0xF40018, f2C);
    func_1A9830(f10, f18);
    VSAVE
    func_1B0808(0.0f, 0.0f, 10.0f);
    func_214AE0(0xF40017, f30);
    VREST
    VSAVE
    func_1B0808(0.0f, 0.0f, -10.0f);
    func_214AE0(0xF40018, f30);
    VREST
    func_1A9830(0.0f, 0.0f);
    VREST
}
