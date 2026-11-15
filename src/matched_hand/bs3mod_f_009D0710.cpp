// __dt__14Boss3XWingTaskFv @ 0x009D0710 (bs3mod) - byte-match a mano
// lang: c++
// thunk de this-adjust (-7676) + vbase (vbptr en 0x40); jerarquia con base virtual A y B:virtual V
struct V { int v; virtual ~V(); };
struct A { int a[15]; virtual ~A(); };
struct B : virtual V { virtual ~B(); int b; };
struct D : virtual A, B { char pad[7660]; ~D(); };
D::~D() {}
