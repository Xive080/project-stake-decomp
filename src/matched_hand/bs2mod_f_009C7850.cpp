// StartWeakDisp__9Boss2TaskFv @ 0x009C7850 (bs2mod) - byte-match a mano
// lang: c++
struct Part { char pad[0x1A8]; unsigned flags; };
struct B { char pad[0x1D58]; Part *parts[4]; void StartWeakDisp(); };
void B::StartWeakDisp() {
  for (int i = 0; i < 4; i++) { Part *p = parts[i]; if (p) p->flags &= ~0x80u; }
}
