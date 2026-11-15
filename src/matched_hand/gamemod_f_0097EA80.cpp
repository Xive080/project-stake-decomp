// pndtPtclLoop__10ResultTaskFv @ 0x0097EA80 (gamemod) - byte-match a mano
// lang: c++
struct Pt { float x, y; float p8; float vx, vy; int p14; int act; int cnt; int a20; int p24; int a28; int v2c; int p30; int v34; float f38; float v3c; };
extern char D_500F20[];
extern int func_1F33B0(void*);
struct ResultTask {
    char pad[0x610]; Pt pt[0x80];
    void pndtPtclLoop();
};
void ResultTask::pndtPtclLoop()
{
    Pt *p = pt;
    int r = func_1F33B0(D_500F20);
    int i = 0;
    if (r <= 0) {
        for (; i < 0x80; i++, p++) {
            if (p->act) {
                p->x += p->vx;
                p->y += p->vy;
                p->vy += -0.001f;
                p->a20 += p->v2c;
                p->a28 += p->v34;
                p->f38 += p->v3c;
                p->cnt++;
                if (p->cnt > 0x78) p->act = 0;
                if (p->f38 <= 0.0f) p->act = 0;
            }
        }
    }
}
