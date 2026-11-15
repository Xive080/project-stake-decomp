// PatnInit__FP8PATNSTATP7PATNTBL @ 0x0094FC20 (gamemod) - byte-match a mano
// lang: c
typedef struct { int* first; int b; float c; } TBL;
typedef struct { TBL* t; int p; int a8; float c; int a10; } ST;
int f(ST* s, TBL* t)
{
    s->t = t; s->a8 = 0; s->c = t->c; s->a10 = 0;
    if (s->t->first) s->p = *s->t->first; else s->p = 0;
    return s->p;
}
