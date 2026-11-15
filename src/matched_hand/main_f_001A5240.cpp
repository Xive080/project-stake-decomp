// nlDmaSendToVu1Mem @ 0x001A5240 (main) - byte-match a mano
// lang: c
typedef struct { int a; int b; int c; unsigned d; } DT;
extern DT D_304B60;
extern void FlushCache(int);
extern void *sceDmaGetChan(int);
extern void sceDmaSend(void*, void*);
void nlDmaSendToVu1Mem(int a0, int a1, int a2) {
    D_304B60.a = a2;
    D_304B60.b = a1;
    D_304B60.c = 0;
    D_304B60.d = ((a0 / 16) | (a2 << 16)) | 0x6C000000;
    FlushCache(0);
    sceDmaSend(sceDmaGetChan(1), &D_304B60);
}
