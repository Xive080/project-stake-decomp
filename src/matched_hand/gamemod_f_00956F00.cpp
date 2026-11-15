// PreDisp__9ArmorTaskFv @ 0x956F00 (gamemod) - byte-match a mano [verificado con -lang c -O4,p]
int c_00957040(...);

void f_00956F00(int a0) {
    int t0;
    int t1;
    int off;
    t0 = (*(int *)(a0 + 332));
    t1 = (*(int *)(a0 + 324));
    off = ((t0 << 4) - t0) << 4;
    if (!((*(int *)(off + t1 + 340) & 256) != 0)) {
        c_00957040(a0, t0, t1);
    }
}
