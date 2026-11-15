// colliFunc__6TBoss4Fv @ 0x009CADA0 (bs4mod) - byte-match a mano
// lang: c++
struct B { char pad[0xC]; int flags; void SetHeight(); void colliFunc();
  int Has(int m) { return (flags & m) ? 1 : 0; } };
void B::colliFunc() { if (!Has(0x40000)) SetHeight(); }
