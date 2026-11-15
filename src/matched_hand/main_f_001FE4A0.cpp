// p_mat_set__15OneSkinMgrClassFP7_BODYPT @ 0x001FE4A0 (main) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
typedef struct B { float p0; float f4, f8, fc; char pad[0x20-0x10]; short h20; short h22; struct B *c[1]; } B;
typedef struct O { char *a0; char *a4; char *a8; } O;
extern void func_1B0808(float, float, float);
extern void func_1B055C(int);
extern void func_1B03EC(int);
extern void func_1B027C(int);
extern void func_1AFD54(void*);
extern void nlQuickInvertMatrix();
void p_mat_set(O *t, B *p)
{
    short *s = (short*)(t->a0 + p->h20 * 6);
    int i;
    B *q;
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_1B0808(p->f4, p->f8, p->fc);
    func_1B055C(s[2]);
    func_1B03EC(s[1]);
    func_1B027C(s[0]);
    func_1AFD54(t->a4 + (p->h20 << 6));
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    nlQuickInvertMatrix();
    func_1AFD54(t->a8 + (p->h20 << 6));
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
    for (i = 0, q = p; i < p->h22; q = (B*)((char*)q + 4), i++) p_mat_set(t, *(B**)((char*)q + 0x24));
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
