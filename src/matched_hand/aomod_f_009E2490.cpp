// putAddObjT__8ItemTaskFv @ 0x009E2490 (aomod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct I { char pad[0x170]; int a170; char p2[0x180-0x174]; int a180; char p3[0x190-0x184]; int n; char p4[0x1B4-0x194]; float f1B4; void putAddObjT(); };
extern void func_1AABF0();
extern void func_1B084C();
extern void func_214AE0(int, float);
extern void func_1AAC60();
void I::putAddObjT()
{
    if (n) {
        int i;
        I *p;
        for (i = 0, p = this; i < n; p = (I*)((char*)p + 4), i++) {
            func_1AABF0();
            asm { .word 0x4bede37d }
            asm { .word 0x4bedeb7d }
            asm { .word 0x4bedf37d }
            asm { .word 0x4bedfb7d }
            if (p->a180) func_1B084C();
            func_214AE0(p->a170, f1B4);
            asm { .word 0x4bff6b7e }
            asm { .word 0x4bfe6b7e }
            asm { .word 0x4bfd6b7e }
            asm { .word 0x4bfc6b7e }
            func_1AAC60();
        }
    }
}
