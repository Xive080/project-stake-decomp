// nlCopyMatrix @ 0x001A4420 (main) - byte-match a mano
// lang: c
void func_001B00E0(float *a);
void func_001AFD54(float *a);
void nlCopyMatrix(float *d, float *s)
{
    int i;
    if (d == 0) {
        if (s != 0) func_001B00E0(s);
        return;
    }
    if (s == 0) {
        func_001AFD54(d);
        return;
    }
    for (i = 0; i < 16; i += 8) {
        d[0]=s[0]; d[1]=s[1]; d[2]=s[2]; d[3]=s[3];
        d[4]=s[4]; d[5]=s[5]; d[6]=s[6]; d[7]=s[7];
        s += 8; d += 8;
    }
}
