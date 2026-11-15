// ctrl__8ItemTask @ 0x009E29B0 (aomod) - byte-match a mano
typedef struct Ent { char p[0xD0]; } Ent;
typedef struct Gl { int f0; int f4; } Gl;
typedef struct Cell { char p0[0x2C]; float a2C, a30, a34; char p1[0xC]; float a44, a48, a4C; char p2[0x8]; int a58, a5C; } Cell;
typedef struct Pool { char p0[0xC]; int fC; } Pool;
typedef struct Item { char p0[0x140]; char base[0xA8]; float f1E8, f1EC, f1F0, f1F4, f1F8, f1FC; int i200, i204; } Item;
extern int checkEndCP(char*);
extern void func_1A2630(void);
extern void func_1F0990(Pool*);
extern void func_1F0930(Pool*);
extern void func_1F0AD0(Pool*);
extern int func_1F33B0(void*);
extern void putItem(Item*);
extern Gl *g_G;
extern Pool *g_P;
extern char D_500F20[];
void f(Item* t) {
    Gl *g; short s; Cell *q; Ent *a;
    if (checkEndCP((char*)t + 0x140)) func_1A2630();
    g = g_G;
    a = (Ent*)g;
    s = *(short*)((char*)(g->f4 * 208) + (int)g + 0xD0);
    switch (s) { case 0x133: case 0x132: return; }
    {
        func_1F0990(g_P);
        q = (Cell*)((char*)g_P + g_P->fC * 92);
        q->a44 = t->f1F4;
        q->a48 = t->f1F8;
        q->a4C = t->f1FC;
        q->a2C = t->f1E8;
        q->a30 = t->f1EC;
        q->a34 = t->f1F0;
        q->a58 = t->i200;
        q->a5C = t->i204;
        func_1F0930(g_P);
        if (func_1F33B0(D_500F20) <= 0) {
            t->i204 += 0x400;
            t->i200 += 0x100;
        }
        putItem(t);
        func_1F0AD0(g_P);
    }
}
