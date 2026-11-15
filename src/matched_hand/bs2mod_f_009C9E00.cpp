// SeqCmdNextTable__9Boss2TaskFv @ 0x009C9E00 (bs2mod) - byte-match a mano
// lang: c
extern void Branch__9Boss2TaskFv(void*);
void f(char *p){
  *(int*)(p+0x2054) = (*(int**)(p+0x2058))[++*(short*)(p+0x205C)];
  *(char*)(p+0x2060) = 0;
  if (*(int*)(p+0x2054)==0) Branch__9Boss2TaskFv(p);
}
