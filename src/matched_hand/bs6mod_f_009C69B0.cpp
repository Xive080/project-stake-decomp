// 0x009C69B0 ExecCmd__9Boss6TaskFv (bs6mod) - byte-match -O4,p
// NOTA: requiere el pragma (sin el, mwcc hoistea las constantes del bucle); la fuente original quiza no lo tenia.
#pragma opt_loop_invariants off
struct Boss6Task {
    char pad[7600];
    int pc;       // 0x1DB0
    short *cur;   // 0x1DB4
};
extern "C" void ExecCmd__9Boss6TaskFv(Boss6Task *t) {
    while (t->pc == -1) {
        short *p = t->cur;
        int v;
        t->cur = p + 1;
        v = *p;
        switch (v) { case 1: t->pc = v; break; default: break; }
    }
}
