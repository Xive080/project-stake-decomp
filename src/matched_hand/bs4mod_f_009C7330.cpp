// UpdateMotionFrame__6TBoss4Fv @ 0x009C7330 (bs4mod) - byte-match a mano
// lang: c
typedef struct B { char p0[0xC]; unsigned flags; char p1[0x2C]; float x; float y; char p2[7768]; float dx; float dy; } B;
void f(B *t) {
    int v = (t->flags & 0x4000) ? 1 : 0;
    if (!v) {
        t->x += t->dx;
        t->y += t->dy;
    }
}
