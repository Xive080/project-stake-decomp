// SeqCmdCall__6TBoss4Fs @ 0x009CCD10 (bs4mod) - byte-match a mano
extern int D_009D2CA0[];
extern void SeqCmdPush(void*);
void f(char *p, short n){
  SeqCmdPush(p);
  *(int*)(p+0x1E7C) = D_009D2CA0[n];
}
