// oskDispFunc__14Boss6XWingTaskFii @ 0x009CBC90 (bs6mod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct E { int p0; int idx; char p[0xD0-8]; };
extern E *gp;
struct W { char pad[0x1CA0]; float f; };
extern W *gwa[16];
struct XW { char pad[0x110]; char arr[1][0xF0]; void osk(int, int); };
extern void func_1AFD54(void*);
extern void func_1B00E0(void*);
extern void func_1B0138(void*);
extern void func_1AC860(float);
extern void func_214A70(int);
void XW::osk(int a, int b)
{
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    void *m = arr[b];
    func_1AFD54(m);
    E *e = &gp[gp->idx];
    func_1B00E0((char*)e + 0x50);
    func_1B0138(m);
    func_1AFD54(m);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
    if (b) {
        func_1AC860(gwa[0]->f);
        func_214A70(a);
    }
}
