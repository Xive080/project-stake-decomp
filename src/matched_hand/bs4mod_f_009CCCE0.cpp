// SeqCmdPop__6TBoss4Fv @ 0x009CCCE0 (bs4mod) - byte-match a mano
struct T { char pad[0x1E54]; int stk[10]; int cur; char pad2[0x1E9B - 0x1E7C - 4]; signed char sp; };
void f_009CCCE0(struct T *t) { signed char c = t->sp - 1; t->sp = c; t->cur = t->stk[c]; }
