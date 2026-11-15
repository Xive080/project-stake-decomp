// init__11MotMgrClassFv @ 0x001FBA50 (main) - byte-match a mano
// lang: c++
struct A { int a; int b; };
struct B { int a; int b; int c; };
extern A D_503870[];
extern B D_514810[];
struct MotMgrClass { void init(); };
void MotMgrClass::init() {
    int i; A *a; B *b;
    *(short*)0x51481A = 0x5F;
    *(short*)0x514C8C = 0;
    *(short*)0x514C8E = -1;
a = D_503870; for (i = 0; i < 0x21F3; i++, a++) a->a = 0; b = D_514810; for (i = 0; i < 0x60; i++, b++) b->a = 0;
}
