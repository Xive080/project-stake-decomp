// @48@colliFunc__12EnZombieTaskFv @ 0x0095FB00 (gamemod) - byte-match a mano
// lang: c++
// thunk de this-adjust (-48) generado por herencia multiple
struct A { virtual void f(); char a[44]; };
struct B { virtual void f(); };
struct C : A, B { virtual void f(); };
void C::f(){}
C c;
