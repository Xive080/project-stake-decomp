// trn_01__12TrainingTaskFv @ 0x009EAD80 (trnmod) - byte-match a mano
// lang: c++
struct ANPO { int a, b, c, x, y, z; };
extern char g_500F20[];
extern char g_500E32[];
extern char g_gp;
extern int func_1F33B0(void *);
extern void new_TrnGeneralTask(char, ANPO *);
struct TrainingTask {
    char pad[0x98];
    int w98, w9C, wA0;
    void trn_01();
    void time_put(int);
    void norm_put(int);
};
void TrainingTask::trn_01()
{
    if (func_1F33B0(g_500F20) <= 0) {
        if (w9C > 0x19) {
            int v = w98;
            w98 = v + 1;
            if (v >= wA0) {
                ANPO an;
                w98 = 0;
                an.x = 0; an.y = 0; an.z = 0;
                new_TrnGeneralTask(1, &an);
            }
        }
    }
    if (func_1F33B0(g_500F20) <= 0) w9C--;
    if (w9C <= 0 || g_gp <= 0) g_500E32[0] = 1;
    time_put(w9C);
    norm_put(g_gp);
}
