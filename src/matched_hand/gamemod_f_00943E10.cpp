// Step__12CDistBodyEffFf @ 0x00943E10 (gamemod) - byte-match a mano
// lang: c++
struct Q { char p[0x20]; float a, b; };
struct R { Q *q; };
struct Ent { char pad[0x40]; R **r; int x; short s48; short s4a; int y; };
struct Par { char pad[0x10]; unsigned fl; };
struct CDistBodyEff { Ent *ents; Par *par; unsigned flags; void Step(float); };
void CDistBodyEff::Step(float dt) {
    Ent *e = ents;
    while (e->r) {
        Q *q = (*e->r)->q;
        q->a = dt;
        q->b = dt;
        e->s48 = e->s48 + e->s4a;
        e++;
    }
    int on = (par->fl & 0x20) ? 1 : 0;
    if (on) flags &= ~1;
}
