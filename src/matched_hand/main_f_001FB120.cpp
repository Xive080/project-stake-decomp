// putMat_rcv_onlyput__12BodyMgrClassFP7_BODYPT @ 0x001FB120 (main) - byte-match a mano (vsqi/vlqd como .word)
// lang: c++
struct Vt{};
struct OwB { char pad[0x1C9C]; unsigned flags; int x; };
struct Ow : OwB {  virtual void fn(void* p); };
struct Ent { int a0; int s3; int s4; int c; };
struct BODYPT { int a0; float a4, a8, aC; char p1[0x10]; short idx; short n; void* ch[1]; };
extern void f0808(float,float,float);
extern void f055c(int); extern void f03ec(int); extern void f027c(int); extern void ffd54(void*);
struct BodyMgrClass { char* base; Ow* ow; void putMat_rcv_onlyput(BODYPT*); };
void BodyMgrClass::putMat_rcv_onlyput(BODYPT* p){
    Ent* e = (Ent*)(base + p->idx * 240);
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    f0808(p->a4, p->a8, p->aC);
    int s3 = e->s3, s4 = e->s4;
    f055c(e->c); f03ec(s4); f027c(s3);
    ffd54((char*)e + 0x30);
    int i;
    BODYPT** q;
    if (e->a0) {
        Ow* o = ow;
        if (o->flags & 1) o->fn(p);
    }
    for (i = 0, q = (BODYPT**)p; i < p->n; q++, i++) putMat_rcv_onlyput(q[9]);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
