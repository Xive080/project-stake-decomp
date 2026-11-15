// CtrlPut__14TBoss2xTameEffFv @ 0x009CD430 (bs2mod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct P { char pad[8]; char *q; };
struct R { char pad[4]; P *p; int idx; int n; char pad2[0x1C-0x10]; float sc; char pad3[0x24-0x20]; char *arr; void CtrlPut(); };
extern void func_1B00E0(void*);
extern void func_1B055C(int);
extern void func_1E8F40(void*, float);
void R::CtrlPut()
{
    int i, off;
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_1B00E0(p->q + idx * 240 + 0xA0);
    func_1B055C(0xC000);
    for (i = 0, off = 0; i < n; i++) {
        func_1E8F40(arr + off, sc);
        off += 0xF0;
    }
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
