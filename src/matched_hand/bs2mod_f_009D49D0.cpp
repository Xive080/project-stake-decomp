// __dt__15TBoss2TransformFv @ 0x009D49D0 (bs2mod) - byte-match a mano
// lang: c++
// thunk de this-adjust (-2768) + vbase (vbptr en 0x40); jerarquia con base virtual A y B:virtual V
struct V { int v; virtual ~V(); };
struct A { int a[15]; virtual ~A(); };
struct B : virtual V { virtual ~B(); int b; };
struct D : virtual A, B { char pad[2752]; ~D(); };
D::~D() {}
