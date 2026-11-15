// SeqCmdCall__9Boss2TaskFs @ 0x009C9EB0 (bs2mod) - byte-match a mano
// lang: c++
extern int tbl[2];
struct B2 { char p[0x2054]; int cur; void SeqCmdPush(); void SeqCmdCall(short n); };
void B2::SeqCmdCall(short n){ SeqCmdPush(); cur = tbl[n]; }
