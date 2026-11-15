// trn_04__12TrainingTaskFv @ 0x9EB3D0 (trnmod) - byte-match a mano
// lang: c
typedef struct T { char p[0x9C]; int cnt; } T;
extern char D_500F20[64];
extern short D_500DF8[64];
extern char D_500E32[64];
extern char D_500E34[64];
int func_1F33B0(char *s);
void time_put(T *t, int n);
void f(T *t) {
    if (func_1F33B0(D_500F20) <= 0) t->cnt--;
    if (t->cnt <= 0 || D_500DF8[0] == 0) {
        D_500E32[0] = 1;
        D_500E34[0] = 1;
    }
    time_put(t, t->cnt);
}
