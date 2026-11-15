// CtrlPost__18TSonicWaveEffHahenFv @ 0x009D1390 (bs2mod) - byte-match a mano
// lang: c++ (volatile no; this normal; sq/lq de prologo)
struct E { float x, y, z, vx, vy, vz; int p18, p1c, p20; int i24, i28; int p2c; };
struct S { char pad[4]; E* arr; float f8; float fC; int n; int timer; void CtrlPost(); };
extern void end_fn();
void S::CtrlPost()
{
    if (timer > 0) { timer--; return; }
    int cnt = n;
    E* e = arr;
    while (cnt--) {
        e->vy -= 0.0392f;
        e->x += e->vx;
        e->y += e->vy;
        e->z += e->vz;
        e->i24 += e->i28;
        e++;
    }
    f8 += fC;
    if (f8 <= 0.0f) end_fn();
}
