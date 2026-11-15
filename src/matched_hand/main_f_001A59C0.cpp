// nlDofSetMatrix @ 0x001A59C0 (main) - byte-match a mano
// lang: c
extern int gMax; extern int *gMat;
void nlDofSetMatrix(int *m){
    int i;
    gMax = 0;
    for (i = 0; i < 0x51; i++) {
        int t = m[i] + 1;
        if (!(t <= gMax)) gMax = t;
    }
    gMat = m;
}
