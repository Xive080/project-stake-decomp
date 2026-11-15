// SeqCmdCall__6TBoss5Fs @ 0x009CA510 (bs5mod) - byte-match a mano
// lang: c++
extern int tbl[2];
struct B { char p[0x1EBC]; int f; void SeqCmdPush(); void SeqCmdCall(short); };
void B::SeqCmdCall(short s){ SeqCmdPush(); f = tbl[s]; }
