// Byte-match verificado contra SCES_504.11 con mwcps2-2.4-001213, flags: -O4,p (probado en -lang c y -lang c++)
// DownDifficulty__6TBoss5Fv @ 0x9C7C70
typedef struct { char pad[8044]; int d; short pad2; short dec; char flag; } T_9C7C70;
void f_009C7C70_h(T_9C7C70 *a0) {
    a0->d -= a0->dec;
    if (a0->d < 0) a0->d = 0;
    a0->flag = 0;
}
