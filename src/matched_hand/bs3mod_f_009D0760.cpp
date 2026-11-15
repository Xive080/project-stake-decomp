// __dt__11TBoss3LaserFv @ 0x009D0760 (bs3mod) - byte-match a mano
// lang: c++
// thunk de this-adjust (-676) + vbase (vbptr en 0x40)
struct V { int v; virtual ~V(); };
struct A { int a[15]; virtual ~A(); };
struct B : virtual V { virtual ~B(); int b; };
struct D : virtual A, B { char pad[660]; ~D(); };
D::~D() {}
