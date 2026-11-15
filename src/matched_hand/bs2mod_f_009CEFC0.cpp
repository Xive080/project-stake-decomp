// CtrlPut__10TSwordFireFv @ 0x009CEFC0 (bs2mod) - byte-match a mano (vsqi/vlqd como .word)
// lang: c++
struct VT { void *a; void *b; void (*f)(void*); };
struct G { int a; int idx; };
struct Base { char o[0x94]; };
struct Obj : Base { virtual void v0(); virtual void v1(); virtual void v2(); char z[0xB0-0xA8]; };
struct E { char p[0x10]; Obj o; };
struct S;
struct M { char p[0x2480-0x2480]; };
struct T {
  E e[0x35];
  E x;
  char p2[0x254C-0x2470-0xB0];
  char *q;
  char p3[0x2564-0x2550];
  int f2564;
  char p4[0x256C-0x2568];
  int f256c;
  void CtrlPut();
};
extern G *gG;
extern void func_1B00E0(void*);
void T::CtrlPut()
{
    int i;
    E *p = e;
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    if (f2564 == 0) {
        func_1B00E0((char*)gG + gG->idx * 0xD0 + 0x10);
    } else {
        func_1B00E0(q + 0x760);
        if (f256c != 0) {
            x.o.v0();
        }
    }
    i = 0;
    do {
        asm { .word 0x4bede37d }
        asm { .word 0x4bedeb7d }
        asm { .word 0x4bedf37d }
        asm { .word 0x4bedfb7d }
        p->o.v0();
        asm { .word 0x4bff6b7e }
        asm { .word 0x4bfe6b7e }
        asm { .word 0x4bfd6b7e }
        asm { .word 0x4bfc6b7e }
        i++; p++;
    } while (i < 0x35);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
