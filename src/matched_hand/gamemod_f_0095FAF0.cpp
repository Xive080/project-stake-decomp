// @48@oskDispFunc__12EnZombieTaskFii @ 0x0095FAF0 (gamemod) - byte-match a mano
// lang: c++
// thunk de this-adjust (-48) generado por herencia multiple
struct A { virtual void f(int,int); char a[44]; };
struct B { virtual void f(int,int); };
struct C : A, B { virtual void f(int,int); };
void C::f(int,int){}
C c;
