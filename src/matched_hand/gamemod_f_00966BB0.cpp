// Wait_Dvt_Chk__12EnZombieTaskFv @ 0x00966BB0 (gamemod) - byte-match a mano
// lang: c
extern short D_500DFC[];
extern int ga, gb, gc;
int Wait_Dvt_Chk(void *self)
{
    int r = 0;
    switch (D_500DFC[0]) {
    case 1:
        if (ga == 0) { if (gb == 1) r = 1; }
        if (ga == 1) { if (gc == 1) r = 1; }
        break;
    case 2:
        if (gb == 1 || gc == 1) r = 1;
        break;
    }
    return r;
}
