// putBos2Hensin__9FcvEffectFv @ 0x001DF1A0 (main) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct CFcvTRS { void put(float, float); void putMate(float); };
extern void f0(float, float, float);
extern void f1(int);
extern void f2(int);
extern void f3(int);
struct FcvEffect {
    char p0[4]; int n1, n2, n3; char p1[0x24-0x10]; float s; char p2[0x3C-0x28]; float x, y, z; int a, b, c; char p3[4]; char *m1, *m2, *m3;
    void putBos2Hensin();
};
void FcvEffect::putBos2Hensin()
{
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    f0(x, y, z);
    f1(b);
    f2(a);
    f3(c);
    int i, o;
    for (i = 0, o = 0; i < n1; o += 0xF0, i++) ((CFcvTRS*)(m1 + o))->putMate(s);
    for (o = 0, i = 0; o < n2; i += 0xF0, o++) ((CFcvTRS*)(m2 + i))->putMate(s);
    for (o = 0, i = 0; o < n3; i += 0xF0, o++) { float q = s / 1.2f; ((CFcvTRS*)(m3 + i))->put(q, 1.0f); }
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
