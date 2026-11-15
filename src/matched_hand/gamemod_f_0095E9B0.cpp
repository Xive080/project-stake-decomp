// BnSetSub__FP9EnemyTaskP7_BODYPTi @ 0x0095E9B0 (gamemod) - byte-match a mano
// lang: c
typedef struct { char p[8]; char *m8; } EnemyTask;
typedef struct { char p0[0x20]; short n20; short n22; void *c[1]; } BODY;
void BnSetSub(EnemyTask *t, BODY *b, int f);
void BnSetSub(EnemyTask *t, BODY *b, int f)
{
    unsigned *w = (unsigned *)(t->m8 + b->n20 * 240 + 0x70);
    int i;
    char *q;
    w[0xB4 / 4] = (f == 1) ? (w[0xB4 / 4] | 0x80000000) : (w[0xB4 / 4] & 0x7fffffff);
    for (i = 0, q = (char *)b; i < b->n22; q += 4, i++)
        BnSetSub(t, *(BODY **)(q + 0x24), f);
}
