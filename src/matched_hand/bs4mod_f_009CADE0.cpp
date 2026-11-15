// CheckWeakHit__6TBoss4Fi @ 0x009CADE0 (bs4mod) - byte-match a mano
// lang: c++
struct B { char pad[0x1E1C]; unsigned char s; int CheckWeakHit(int); };
int B::CheckWeakHit(int){ if (s == 2) goto y; if (s == 1) goto y; if (s == 0) goto y; return 0; y: return 1; }
