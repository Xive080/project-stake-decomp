// oskDispFunc__14Boss3XWingTaskFii @ 0x009CACC0 (bs3mod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct E { char p[208]; };
struct G { int p0; int idx; char pad[0x50-8]; E e[1]; };
struct H { char p[0x1CA0]; float f; };
struct T { char pad[0x110]; char a[240]; void osk(int a1, int a2); };
extern G *gp1; extern H *gh[];
extern void fa(void*); extern void fb(void*); extern void fc(void*); extern void fd(float); extern void fe(int);
void T::osk(int a1, int a2){
    char *p;
    asm { .word 0x4BEDE37D }
    asm { .word 0x4BEDEB7D }
    asm { .word 0x4BEDF37D }
    asm { .word 0x4BEDFB7D }
    p = (char*)this + a2 * 240 + 0x110;
    fa(p);
    fb(&gp1->e[gp1->idx]);
    fc(p);
    fa(p);
    asm { .word 0x4BFF6B7E }
    asm { .word 0x4BFE6B7E }
    asm { .word 0x4BFD6B7E }
    asm { .word 0x4BFC6B7E }
    if (a2) { fd(gh[0]->f); fe(a1); }
}
