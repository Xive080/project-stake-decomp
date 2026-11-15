// @8@__dt__13PauseMenuTaskFv @ 0x0097C920 (gamemod) - byte-match a mano
// lang: c++
// thunk de this-adjust (-8) generado por herencia multiple
struct A { virtual void f(); char a[4]; };
struct B { virtual void f(); };
struct C : A, B { virtual void f(); };
void C::f(){}
C c;
