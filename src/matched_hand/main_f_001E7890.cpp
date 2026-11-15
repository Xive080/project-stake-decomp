// init__7CFcvTRSFiPfPf @ 0x001E7890 (main) - byte-match a mano
// lang: c++
struct CFcvTRSBase { char p[0xAC]; void initTrsRotScl(float*); void initMate(float*); };
struct CFcvTRS : CFcvTRSBase {
    int a; int b; char q[0x38]; int flags;
    void init(int, float*, float*);
};
void CFcvTRS::init(int n, float *rs, float *mate) {
    initTrsRotScl(rs);
    a = n;
    b = 0;
    flags = 0;
    if (mate) {
        initMate(mate);
        flags |= 0x20;
    }
}
