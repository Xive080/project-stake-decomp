// SeqCmdNextTable__9Boss3TaskFv @ 0x009C9190 (bs3mod) - byte-match a mano
struct T { char p[0x1DB8]; int cur; int *tbl; short idx; char q[3]; char flag; };
void f(struct T*t){ short v=t->idx+1; t->idx=v; t->cur=t->tbl[v]; t->flag=0; }
