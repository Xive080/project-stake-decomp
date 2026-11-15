// put2__15ChapterDispTaskFP7CFcvTRSP7_BODYPT @ 0x9324A0 (gamemod) - byte-match a mano
// lang: c++
struct BODY { char p[240]; };
struct CFcvTRS {
    char p[0x20];
    short idx;
    short n;
    int tbl[1];
};
struct Chap {
    char pad[0x80];
    float f80, f84;
    void put_rcv(BODY *, int);
    void put2(BODY *, CFcvTRS *);
};
extern void func_1E7B90(BODY *, float, float);
void Chap::put2(BODY *b, CFcvTRS *c) {
    int i;
    func_1E7B90(b + c->idx, f80, f84);
    for (i = 0; i < c->n; i++) {
        put_rcv(b, c->tbl[i]);
    }
}
