// setTransRate__7CFcvTRSFf @ 0x001E7A00 (main) - byte-match a mano
typedef struct { char p[0xC4]; float a, b; char q[0xEC-0xCC]; int fl; } T;
void f(T *t, float v) { t->b = v; t->fl |= 1; }
