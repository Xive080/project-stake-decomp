// actDelete__9Boss2TaskFv @ 0x009C9410 (bs2mod) - byte-match a mano
// lang: c++
struct Boss2Task {
  char pad0[0xC]; unsigned fl0; unsigned fl1; int q; int z; char pad[0x20B5-0x1C]; unsigned char st;
  void AtcPlFlgClear(); void FinishTask(); int actDelete();
};
int Boss2Task::actDelete() {
  switch (st) {
  case 0:
    AtcPlFlgClear();
    fl0 |= 0x4000;
    fl1 |= 0x20;
    z = 0;
    st++;
    break;
  case 1:
    FinishTask();
    break;
  }
  return 0;
}
