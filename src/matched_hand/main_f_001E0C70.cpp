// putSt5Kouzui__9FcvEffectFv @ 0x001E0C70 (main) - byte-match a mano
// lang: c
extern int g1, g2;
extern void TaskClose(void);
extern void put(void*);
void putSt5Kouzui(void *t) {
    if (g1 || g2) TaskClose();
    put(t);
}
