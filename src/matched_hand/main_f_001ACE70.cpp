// nlsndInit1st @ 0x001ACE70 (main) - byte-match a mano
// lang: c
extern int sceSifBindRpc(void *, int, int);
extern int printf(const char *, ...);
extern char cd[];
extern int ready[4];
extern char s1[], s2[];
void nlsndInit1st(void)
{
    int i;
again:
    if (sceSifBindRpc(cd, 0x12345, 0) < 0) {
        printf(s1);
        for (;;) ;
    }
    i = 10000;
    do { } while (i--);
    if (ready[0] == 0) {
        printf(s2);
        goto again;
    }
}
