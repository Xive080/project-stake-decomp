// ClearWeakHit__9Boss3TaskFv @ 0x009C7500 (bs3mod) - byte-match a mano
// lang: c
typedef struct E { char p[0xC]; unsigned flags; } E;
typedef struct B { char p0[0x1D58]; E *e[4]; } B;
void f(B *t) {
    int i;
    for (i = 0; i < 4; i++) {
        E *p = t->e[i];
        if (p) p->flags &= 0xBFFFFFFF;
    }
}
