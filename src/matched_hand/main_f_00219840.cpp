// threadCtrlLevelCheck__20SystemTaskLevelCheckFv @ 0x219840 (main) - byte-match a mano
// lang: c++
struct PauseMgrClass { char d[0x40]; int get(); };
extern PauseMgrClass pm;
struct Node { void (*fn)(void*); void *arg; unsigned short lvl; char p[6]; Node *next; };
struct SystemTaskLevelCheck {
  char p[0x34]; Node *head; Node *cur;
  void threadCtrlLevelCheck();
};
void SystemTaskLevelCheck::threadCtrlLevelCheck() {
  Node *n = head;
  do {
    cur = n;
    unsigned short l = n->lvl;
    if (!(l < pm.get())) n->fn(n->arg);
    n = n->next;
  } while (n);
}
