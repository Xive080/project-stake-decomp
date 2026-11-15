// __dt__13PauseMenuTaskFv @ 0x0097C8C0 (gamemod) - byte-match a mano
// lang: c
extern char D_2C9A70[], D_2C9A7C[], D_2C7820[];
extern void func_1A4220(void *, int);
void *f(char *p) {
    if (p) {
        char *q;
        *(void **)(p + 4) = D_2C9A70;
        q = p + 8;
        *(void **)(p + 0x38) = D_2C9A7C;
        if (q) {
            *(void **)(p + 0x38) = D_2C7820;
            func_1A4220(q, 0);
        }
    }
    return p;
}
