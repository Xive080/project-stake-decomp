// @7540@PutForEntry__12EnZombieTaskFv @ 0x0095FB20 (gamemod) - byte-match a mano
// lang: c++
// thunk de this-adjust (-7540) generado por herencia multiple
struct A { virtual void f(); char a[7536]; };
struct B { virtual void f(); };
struct C : A, B { virtual void f(); };
void C::f(){}
C c;
