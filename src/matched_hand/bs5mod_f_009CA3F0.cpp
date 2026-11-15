// 0x009CA3F0 SeqCmdInit__6TBoss5FPPs (bs5mod) - byte-match -O4,p
struct TBoss5 {
    char pad[7828];
    int stk[10];
    int pc;
    int *tbl;
    short idx;
    short w[10];
    char z;
    char sp;
};
extern "C" void SeqCmdInit__6TBoss5FPPs(TBoss5 *t, int *tb) {
    t->tbl = tb; t->idx = 0; t->pc = t->tbl[t->idx]; t->z = 0; t->sp = 0; t->w[t->sp] = -1;
}
