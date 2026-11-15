// Disp__14EnEtc4Obj2TaskFv @ 0x0094F6E0 (gamemod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct P4 { int p0; short s0; short s6; short s8; short sA; float f0C, f10, f14, f18; };
struct EnEtc4Obj2Task {
    int pad0; P4 *p; void *o; int pad[2]; float v;
    void Disp();
};
void func_1B0138(void *);
void func_1B0808(float, float, float);
void func_1B03EC(int);
void func_1B027C(int);
void func_1B055C(int);
void func_1B06CC(float, float, float);
void func_1AC860(float);
void func_214AE0(float, int);
void EnEtc4Obj2Task::Disp() {
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    if (o) func_1B0138(o);
    func_1B0808(p->f0C, p->f10, p->f14);
    func_1B03EC(p->s8);
    func_1B027C(p->s6);
    func_1B055C(p->sA);
    func_1B06CC(p->f18, p->f18, p->f18);
    func_1AC860(p->f18);
    func_214AE0(v, p->p0);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
