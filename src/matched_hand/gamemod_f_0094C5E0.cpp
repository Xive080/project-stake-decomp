// opmp_strip_update__15TSt4KieruKaidanFP19tagNL_PF_StripParam @ 0x0094C5E0 (gamemod) - byte-match a mano
// lang: c++
struct SP { int a; int n; int pad[9]; unsigned w[1]; };
struct K { char pad[0x5FC]; unsigned **p; void opmp_strip_update(SP*); };
void K::opmp_strip_update(SP *sp) {
    int n = sp->n;
    unsigned *w = (unsigned*)((char*)sp + (n * 4 + 11) * 4);
    while (n-- != 0) {
        *w &= 0xFFFFFF;
        *w |= **p;
        p++;
        w++;
    }
}
