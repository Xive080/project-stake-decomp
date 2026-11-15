// @9144@64@__dt__9Boss2TaskFv @ 0x009CB9A0 (bs2mod) - byte-match a mano
// lang: c++
struct V { virtual ~V(); int x[15]; };
struct A { virtual ~A(); int a[2283]; };
struct C : A, virtual V { virtual ~C(); int c; };
C::~C() {}
