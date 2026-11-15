// "@7668@64@__dt__15PetitZombieTaskFv" @ 0x00952160 (gamemod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int a[15]; };
struct A { virtual ~A(); int b[1915]; };
struct B : virtual V, A { virtual ~B(); };
B::~B() {}
