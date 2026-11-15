// @7340@PutForEntry__10PlayerTaskFv @ 0x002138F0 (main) - byte-match a mano
// lang: c++
struct A{ char p[0x1CA8]; virtual void a(); };
struct B{ virtual void b(); virtual void c(); };
struct C: A, B { void c(); };
void C::c(){}
