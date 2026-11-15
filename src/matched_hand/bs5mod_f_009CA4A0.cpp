// 0x009CA4A0 SeqCmdPush__6TBoss5Fv (bs5mod) - byte-match -O4,p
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
extern "C" void SeqCmdPush__6TBoss5Fv(TBoss5 *t) {
    t->stk[t->sp++] = t->pc; t->w[t->sp] = -1;
}
