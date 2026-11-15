// RotPos__11TrainingBatFv @ 0x009ED3B0 (trnmod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct P3 { float x, y, z; };
struct TB { char pad[0x19C]; float px, py, pz; char p2[0x1D0-0x1A8]; int a, b, c, d; float e0, e4; void RotPos(); char pad3[0x2C-0x28]; };
extern void func_1B0834();
extern void func_1B0808(float, float, float);
extern void func_1B027C(int);
extern void func_1B055C(int);
extern void func_1B03EC(int);
extern void func_1AFC00(P3*, void*);
void TB::RotPos()
{
    float o = e0; float n = e4; e0 = o + 0.01f * (n - o);
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_1B0834();
    func_1B0808(px, py, pz);
    func_1B027C(a);
    func_1B055C(b);
    func_1B03EC(c);
    P3 t;
    float z = e0; t.x = 0; t.y = 0; t.z = z;
    P3 *pt=&t; func_1AFC00(pt, (char*)this + 0x2C);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
    c = c + d;
}
