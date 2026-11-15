// CheckWeakHit__9Boss6TaskFi @ 0x009C6F30 (bs6mod) - byte-match a mano
// lang: c++
struct B { char pad[0x1DAC]; unsigned char s; int CheckWeakHit(int); };
int B::CheckWeakHit(int){ if (s == 2) goto y; if (s == 1) goto y; if (s == 0) goto y; return 0; y: return 1; }
