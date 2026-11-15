// colliFunc__9Boss3TaskFv @ 0x009C7490 (bs3mod) - byte-match a mano
// lang: c++
struct B { char pad[0xC]; int flags; void SetHeight(); void colliFunc();
  int Has(int m) { return (flags & m) ? 1 : 0; } };
void B::colliFunc() { if (!Has(0x40000)) SetHeight(); }
