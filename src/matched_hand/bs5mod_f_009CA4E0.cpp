// SeqCmdPop__6TBoss5Fv @ 0x009CA4E0 (bs5mod) - byte-match a mano
struct T { char pad[0x1E94]; int stk[10]; int cur; char pad2[0x1EDB - 0x1EBC - 4]; signed char sp; };
void f_009CA4E0(struct T *t) { signed char c = t->sp - 1; t->sp = c; t->cur = t->stk[c]; }
