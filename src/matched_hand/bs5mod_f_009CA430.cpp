// SeqCmdNextTable__6TBoss5Fv @ 0x009CA430 (bs5mod) - byte-match a mano
struct T { char p[7868]; int cur; int *tbl; short idx; char q[20]; char flag; };
void f(struct T*t){ short v=t->idx+1; t->idx=v; t->cur=t->tbl[v]; t->flag=0; }
