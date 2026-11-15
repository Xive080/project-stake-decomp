// put_rcv__15ChapterDispTaskFP7CFcvTRSP7_BODYPT @ 0x00932540 (gamemod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct Q { short pad[16]; short idx; short n; Q *arr[8]; };
struct C { char pad[0x80]; float x, y; void put(char*, Q*); void put_rcv(char*, Q*); };
extern void func_1E7B90(void*, float, float);
void C::put(char *b, Q *q)
{
    asm { .word 0x4bede37d }
    asm { .word 0x4bedeb7d }
    asm { .word 0x4bedf37d }
    asm { .word 0x4bedfb7d }
    func_1E7B90(b + q->idx * 0xF0, x, y);
    int i = 0; int *p; for (p = (int*)q; i < q->n; p++, i++) put_rcv(b, (Q*)p[9]);
    asm { .word 0x4bff6b7e }
    asm { .word 0x4bfe6b7e }
    asm { .word 0x4bfd6b7e }
    asm { .word 0x4bfc6b7e }
}
