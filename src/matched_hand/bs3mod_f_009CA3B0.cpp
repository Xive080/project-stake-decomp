// __dt__9Boss3TaskFv @ 0x009CA3B0 (bs3mod) - byte-match a mano
// lang: c++
// thunk de this-adjust (-8524) + vbase (vbptr en 0x40); jerarquia con base virtual A y B:virtual V
struct V { int v; virtual ~V(); };
struct A { int a[15]; virtual ~A(); };
struct B : virtual V { virtual ~B(); int b; };
struct D : virtual A, B { char pad[8508]; ~D(); };
D::~D() {}
