// @48@prtsDispFunc__12EnZombieTaskFP7_BODYPT @ 0x0095FB10 (gamemod) - byte-match a mano
// lang: c++
// thunk de this-adjust (-48) generado por herencia multiple
struct A { virtual void f(void*); char a[44]; };
struct B { virtual void f(void*); };
struct C : A, B { virtual void f(void*); };
void C::f(void*){}
C c;
