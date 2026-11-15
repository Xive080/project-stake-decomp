// Delete__12EnZombieTaskFv @ 0x0095D320 (gamemod) - byte-match a mano
// lang: c
typedef struct EZ { char p0[0xC]; unsigned f0c; unsigned f10; char p1[4]; int f18; char p2[0x1DF4-0x1C]; unsigned char st; } EZ;
void DecAlv(EZ*); void DecNum(EZ*); void Atc(EZ*); void Close(EZ*);
void f(EZ *t) {
    switch (t->st) {
    case 0:
        t->f0c |= 0x4000000;
        DecAlv(t);
        DecNum(t);
        Atc(t);
        t->f0c |= 0x4000;
        t->f10 |= 0x20;
        t->f18 = 0;
        t->st++;
        break;
    case 1:
        Close(t);
        break;
    }
}
