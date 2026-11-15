// ExecCmd__9Boss3TaskFv @ 0x009C6B50 (bs3mod) - byte-match a mano
// lang: c++
#pragma opt_loop_invariants off
struct Boss3Task {
    char pad[7600];
    int pc;
    short *cur;
};
extern "C" void ExecCmd__9Boss3TaskFv(Boss3Task *t) {
    while (t->pc == -1) {
        short *p = t->cur;
        int v;
        t->cur = p + 1;
        v = *p;
        switch (v) { case 1: t->pc = v; break; default: break; }
    }
}
