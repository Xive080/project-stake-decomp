// GetShoukanPos__6TBoss4FP4ANPOP4ANPO @ 0x009C94B0 (bs4mod) - byte-match a mano
// lang: c++ (asm { .word } para vsqi/vlqd de VU0)
struct Pos { float x, y, z; int w; int i10; int i14; };
struct N { int p0, p1, p2; int a0C; int a10; int a14; };
struct Sub { char pad[0x1E10]; char c; };
struct B4 { char pad[0x2100]; Sub *sub; };
extern Pos D_009D3D30[];
extern void fa(void); extern void fb(float, float, float);
extern void fc(int); extern void fd(N *, N *);
extern B4 dummy;
struct TBoss4 { char pad[0x1E10]; char c1E10; char pad2[0x2100-0x1E11]; Sub *sub;
  void GetShoukanPos(N *b, N *a);
};
void TBoss4::GetShoukanPos(N *b, N *a) {
    Pos *d = D_009D3D30;
    Pos *s;
    if (sub == 0) s = &D_009D3D30[c1E10];
    else s = &D_009D3D30[sub->c];
    asm { .word 0x4BEDE37D }
    asm { .word 0x4BEDEB7D }
    asm { .word 0x4BEDF37D }
    asm { .word 0x4BEDFB7D }
    fa();
    fb(s->x, 0.0f, s->z);
    fc(s->i10 - d->i10);
    fb(-d->x, 0.0f, -d->z);
    fd(a, b);
    b->a0C = a->a0C;
    b->a10 = a->a10 + s->i10 - d->i10;
    b->a14 = a->a14;
    asm { .word 0x4BFF6B7E }
    asm { .word 0x4BFE6B7E }
    asm { .word 0x4BFD6B7E }
    asm { .word 0x4BFC6B7E }
}
