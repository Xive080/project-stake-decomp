// SetApproach__10TBoss6XBatFf @ 0x009CD480 (bs6mod) - byte-match a mano
typedef struct { char p[0x1BC]; short fl; char q[0x1F0-0x1BE]; int z; float v; } T;
void f(T *t, float v) { t->z = 0; t->v = v; t->fl |= 8; }
