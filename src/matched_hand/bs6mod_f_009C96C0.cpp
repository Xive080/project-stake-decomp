// SeqCmdNextTable__9Boss6TaskFv @ 0x009C96C0 (bs6mod) - byte-match a mano
// lang: c++
struct B { char pad[0x1DB8]; int cur; int *tbl; short idx; short x; };
void f(B* s){ int n = s->idx; n++; s->idx = n; s->cur = s->tbl[(short)n]; s->x = 0; }
