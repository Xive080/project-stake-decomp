// SeqCmdSetTable__6TBoss4Fs @ 0x009CCC60 (bs4mod) - byte-match verificado, mwcc -O4,p
void f_009CCC60(char *a0, short a1) {
    short t0; int t1; signed char t3;
    *(short *)(a0 + 7812) = a1;
    t0 = *(short *)(a0 + 7812);
    t1 = *(int *)(a0 + 7808);
    *(int *)(a0 + 7804) = *(int *)(t1 + (t0 << 2));
    a0[7834] = 0;
    a0[7835] = 0;
    t3 = a0[7835];
    *(short *)((t3 << 1) + (int)a0 + 7814) = -1;
}
