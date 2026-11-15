// __dt__16TBoss3LaserLocusFv @ 0x009D0770 (bs3mod) - byte-match a mano
// lang: c++
// thunk de this-adjust (-124) + vbase (vbptr en 0x40)
struct V { int v; virtual ~V(); };
struct A { int a[15]; virtual ~A(); };
struct B : virtual V { virtual ~B(); int b; };
struct D : virtual A, B { char pad[108]; ~D(); };
D::~D() {}
