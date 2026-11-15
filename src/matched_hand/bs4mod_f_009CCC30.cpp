// SeqCmdNextTable__6TBoss4Fv @ 0x009CCC30 (bs4mod) - byte-match a mano
struct T { char p[7804]; int cur; int *tbl; short idx; char q[20]; char flag; };
void f(struct T*t){ short v=t->idx+1; t->idx=v; t->cur=t->tbl[v]; t->flag=0; }
