// entryEvent__22CameraMgrInternalClassFPUis @ 0x1C9CA0 (main) - byte-match a mano
int f_001C9CA0(int a0, int a1, int a2) {
    short t0;
    short t1;
    short t2;
    int t3;
    if (!(a2 != 0)) {
        t0 = (*(short *)(a0 + 2306));
        (*(int *)(((t0 << 3) + a0) + 2308)) = a1;
        t1 = (*(short *)(a0 + 2306));
        (*(char *)(((t1 << 3) + a0) + 2312)) = 1;
        t2 = (*(short *)(a0 + 2306));
        (*(short *)(a0 + 2306)) = ((t2 + 1) & 7);
    }
    t3 = (*(int *)(a1 + 8));
    return ((a1 + ((t3 >> 4) << 2)) + 12);
}
