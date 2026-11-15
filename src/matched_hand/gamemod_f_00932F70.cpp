// boss6_hane_ctrl__17Boss6WindHaneTaskFv @ 0x00932F70 (gamemod) - byte-match a mano
typedef struct { char pad[0x1CB0]; int v; } X;
typedef struct { short s; short q; int idx; char pad[0xC8]; } G;
typedef struct { char pad0[0x40]; char sub[0x30]; float f70; float f74; } Task;
extern X *gx[];
extern G *gg;
extern char D_500F20[];
extern void func_1A9140(int, float);
extern int func_1F33B0(void *);
extern void func_1A2630(void);
extern void ctrl(void *);
void f(Task *t)
{
    if (t->f70 < 180.0f) {
        func_1A9140(gx[0]->v, t->f74);
        if (func_1F33B0(D_500F20) <= 0) t->f74 += 0.0066666673f;
    }
    if (gg[gg->idx + 1].s == 0x29A) {
        if (func_1F33B0(D_500F20) <= 0) t->f74 -= 0.0066666673f;
        if (t->f74 < 0.0f) func_1A2630();
    }
    ctrl(t->sub);
    if (func_1F33B0(D_500F20) <= 0) t->f70 += 1.2f;
}
