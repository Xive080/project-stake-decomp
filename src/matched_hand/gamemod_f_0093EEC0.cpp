// Ctrl3_Pre__13EnEtcThrowObjFv @ 0x0093EEC0 (gamemod) - byte-match a mano
// lang: c++
struct Obj { char q[0xc]; unsigned fl; int chk() { return (fl & 0x4000000) ? 1 : 0; } };
struct T { char p[0x144]; Obj* o; void f(); };
extern void func_1A2630();
void T::f()
{
    if (o->chk()) func_1A2630();
}
