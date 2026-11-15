// BranchInit__9Boss2TaskFP12BS2BRANCHPRM @ 0x9C9F60 (bs2mod) - byte-match a mano
// lang: c
typedef struct P { int a, b, c, d, e; } P;
typedef struct T { char pad[0x201E]; char c201e; char pad2[0x2064-0x201F]; P *prm; char idx; char pad3[0x2114-0x2069]; int x2114; } T;
extern char g[8];
void SeqCmdInit(T *t, int *s);
void f(T *t, P *p) {
    P *q;
    g[0] = 0; g[1] = 0; g[2] = 0; g[3] = 0; g[4] = 0; g[5] = 0; g[6] = 0; g[7] = 0;
    t->prm = p;
    t->idx = 0;
    q = &t->prm[t->idx];
    t->x2114 = q->a;
    SeqCmdInit(t, (int *)q->c);
    t->c201e = 0;
    g[0]++;
}
