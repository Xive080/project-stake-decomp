// Put__15TBoss4HensinEffFv @ 0x009D2610 (bs4mod) - byte-match a mano (vsqi/vlqd como .word)
// lang: c++
struct El { char p[0xF0]; };
struct B {
  int p0; int i4; char p1[0xC-8]; char a[0xC3C-0xC]; char *ptr; char b[0xF0];
  void Put();
};
extern int gArg;
extern void func_1E9DF0(int);
extern void func_1EA8B0();
extern void func_1E7B50(void*, float, float);
extern void func_1E9080(void*, float);
extern void func_1E9EC0(int);
void B::Put()
{
    int i1; char *p1; int off; int j; char *p3; int i3;
    func_1E9DF0(gArg);
    func_1EA8B0();
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    i1 = 0;
    p1 = (char*)this;
    do {
        { float one=1.0f; func_1E7B50(p1 + 0xC, (float)i4, one); }
        i1++; p1 += 0xF0;
    } while (i1 < 7);
    j = 0;
    off = 0;
    do {
        func_1E9080(ptr + off, (float)i4);
        j++; off += 0xF0;
    } while (j < 0x51);
    i3 = 0;
    p3 = (char*)this;
    do {
        { float one=1.0f; func_1E7B50(p3 + 0xC40, (float)i4, one); }
        i3++; p3 += 0xF0;
    } while (i3 < 1);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
    func_1E9EC0(gArg);
}
