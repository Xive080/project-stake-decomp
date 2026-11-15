// UpdateMotionFrame__9Boss2TaskFv @ 0x009C6470 (bs2mod) - byte-match a mano
// lang: c
typedef struct B { char p0[0xC]; unsigned flags; char p1[0x2C]; float x; float y; char p2[8232]; float dx; float dy; } B;
void f(B *t) {
    int v = (t->flags & 0x4000) ? 1 : 0;
    if (!v) {
        t->x += t->dx;
        t->y += t->dy;
    }
}
