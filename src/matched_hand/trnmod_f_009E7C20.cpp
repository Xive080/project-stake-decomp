// put__12TrainingTaskFP7CFcvTRSP7_BODYPT @ 0x009E7C20 (trnmod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct B { char p[0x20]; short a; short n; B *ch[1]; };
struct T { char p[0x670]; float f; void put_rcv(char *s, B *b); void put(char *s, B *b); };
extern void fx(float, float, char *);
void T::put(char *s, B *b){
    int i;
    B *c;
    asm { .word 0x4BEDE37D }
    asm { .word 0x4BEDEB7D }
    asm { .word 0x4BEDF37D }
    asm { .word 0x4BEDFB7D }
    fx(f, 1.0f, s + b->a * 240);
    for (i = 0, c = b; i < b->n; c = (B*)((char*)c + 4), i++) put_rcv(s, c->ch[0]);
    asm { .word 0x4BFF6B7E }
    asm { .word 0x4BFE6B7E }
    asm { .word 0x4BFD6B7E }
    asm { .word 0x4BFC6B7E }
}
