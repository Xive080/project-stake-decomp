// getTexAdrs__11TexMgrClassFi @ 0x0021A400 (main) - byte-match a mano
// lang: c
typedef struct X { int a; int b; int adr; } X;
typedef struct E { X *p; int rest[6]; } E;
extern E tbl[];
int f(void *self, int i) {
    X *p = tbl[i].p;
    if (p == 0) return -1;
    return p->adr;
}
