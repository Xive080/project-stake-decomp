// put_rcv__14TAdverMahoujinFP7CFcvTRSP7_BODYPT @ 0x00948840 (gamemod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct CFcvTRS;
struct BODY { char p0[0x20]; short n20; short n22; void *c[1]; };
struct TAdverMahoujin {
    char pad[0x44]; float f44; float f48;
    void put_rcv(CFcvTRS *a, BODY *b);
};
extern void func_1E7B90(void *, float, float);
void TAdverMahoujin::put_rcv(CFcvTRS *a, BODY *b)
{
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_1E7B90((char *)a + b->n20 * 240, f44, f48);
    int i;
    char *q;
    for (i = 0, q = (char *)b; i < b->n22; q += 4, i++)
        put_rcv(a, *(BODY **)(q + 0x24));
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
