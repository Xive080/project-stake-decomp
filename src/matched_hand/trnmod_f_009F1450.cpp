// ctrl2__12CTrn10KomonoFv @ 0x009F1450 (trnmod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct K { char p0[8]; float x, y, z, vx, vy, vz; char p1[0x30-0x20]; int a30; char p1b[0x40-0x34]; int a40, a44; char p2[0x4c-0x48]; int a4c, a50; char p3[0x64-0x54]; float r; char p4[0x70-0x68]; char a70[1]; void ctrl2(); };
extern char D_500F20[];
extern int func_1F33B0(void*);
extern void func_1B0808(float, float, float);
extern void func_1B03EC(int);
extern void func_1B027C(int);
extern void func_1AFD54(void*);
extern void func_214A00(int);
extern void putHitMark__12CTrn10KomonoFv(void*);
void K::ctrl2(){
    if (func_1F33B0(D_500F20) <= 0 && y > -20.0f) {
        x += vx; y += vy; z += vz;
        vy -= 0.07200000435f;
        a44 += a50; a40 += a4c;
    }
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    float t = r;
    func_1B0808(x + t, y, z + t);
    func_1B03EC(a44);
    func_1B027C(a40);
    func_1AFD54(a70);
    func_214A00(a30);
    putHitMark__12CTrn10KomonoFv(this);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
