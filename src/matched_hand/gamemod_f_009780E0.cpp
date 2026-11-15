// @7340@__dt__12NpcPartsTaskFv @ 0x009780E0 (gamemod) - byte-match a mano
// lang: c++
// thunk de this-adjust (-7340) generado por herencia multiple
struct A { virtual void f(); char a[7336]; };
struct B { virtual void f(); };
struct C : A, B { virtual void f(); };
void C::f(){}
C c;
