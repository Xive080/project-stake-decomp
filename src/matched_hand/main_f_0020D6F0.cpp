// @48@prtsDispFunc__10ErsPplTaskFP7_BODYPT @ 0x0020D6F0 (main) - byte-match a mano
// lang: c++
struct A{ char p[0x2C]; virtual void a(); };
struct B{ virtual void b(); virtual void c(int); };
struct C: A, B { void c(int); };
void C::c(int){}
