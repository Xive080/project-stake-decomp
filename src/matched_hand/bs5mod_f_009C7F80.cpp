// DispParts__6TBoss5FP7_BODYPT @ 0x009C7F80 (bs5mod) - byte-match a mano
// lang: c
extern char *g_a[4];
extern char *g_b[4];
extern void f1(float);
extern void f2(int);
void DispParts(char *p, short *bp)
{
    int idx = bp[16];
    char *s = g_a[0] + idx * 240;
    if (idx != 2) {
        if ((*(unsigned*)(s + 0xB4) & 0x4000) == 0 && *(float*)(s + 0xBC) != 0.0f && ((*(unsigned*)(s + 0xB0) & 0x1000000) ? 1 : 0) == 0) {
            f1(*(float*)(g_b[0] + 0x1CA0)); f2(*(int*)s);
        }
    } else {
        if (*(float*)(s + 0xBC) != 0.0f && ((*(unsigned*)(s + 0xB0) & 0x1000000) ? 1 : 0) == 0) {
            f1(*(float*)(p + 0x1CD0)); f2(0x940004);
            f1(*(float*)(p + 0x1CD0)); f2(0x940006);
            f1(*(float*)(p + 0x1CD0)); f2(*(int*)s);
            f1(*(float*)(p + 0x1CD0)); f2(0x940003);
            f1(*(float*)(p + 0x1CD0)); f2(0x940000);
        }
    }
}
