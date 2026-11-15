// SeqCmdPop__9Boss2TaskFv @ 0x009C9E80 (bs2mod) - byte-match a mano
// lang: c++
struct B { char p[0x202C]; int arr[8]; char pp[0x2054-0x204C]; int v; char q[0x2061-0x2058]; signed char c; void SeqCmdPop(); };
void B::SeqCmdPop(){ signed char t = c - 1; c = t; v = arr[t]; }
