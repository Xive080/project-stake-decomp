// nlsndSetStereoMode @ 0x001AD1E0 (main) - byte-match a mano
// lang: c
extern int gInit;
extern char D_3084B0[];
extern int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
void nlsndSetStereoMode(int mode)
{
    int m = mode | 0x220;
    if (gInit == 0)
        sceSifCallRpc(D_3084B0, m, 0, 0, 0, 0, 0, 0, 0);
}
