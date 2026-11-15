// DispParts__9Boss3TaskFP7_BODYPT @ 0x009C7220 (bs3mod) - byte-match a mano
struct Obj { int a0; char p[0xB0-4]; unsigned fb0; unsigned fb4; float fb8; float fbc; char q[0xF0-0xC0]; };
struct Glob { char p[0x1CA0]; float f; };
struct Part { char p[0x20]; short idx; };
extern struct Obj *g_4A13E0[16];
extern struct Glob *g_4A13E4[16];
void func_1AC860(float);
void func_214A70(int);
void f(void *t, struct Part *p) {
    struct Obj *o = &(*g_4A13E0)[p->idx];
    if (p->idx != 2) {
        if (!(o->fb4 & 0x4000) && o->fbc != 0.0f && !((o->fb0 & 0x1000000) ? 1 : 0)) {
            func_1AC860((*g_4A13E4)->f);
            func_214A70(o->a0);
        }
    } else {
        if (o->fbc != 0.0f && !((o->fb0 & 0x1000000) ? 1 : 0)) {
            func_1AC860((*g_4A13E4)->f);
            func_214A70(o->a0);
            func_1AC860((*g_4A13E4)->f);
            func_214A70(0x8F0004);
        }
    }
}
