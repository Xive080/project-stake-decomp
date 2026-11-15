// 0x009CA460 SeqCmdSetTable__6TBoss5Fs (bs5mod) - byte-match -O4,p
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
extern "C" void SeqCmdSetTable__6TBoss5Fs(TBoss5 *t, short i) {
    t->idx = i; t->pc = t->tbl[t->idx]; t->z = 0; t->sp = 0; t->w[t->sp] = -1;
}
